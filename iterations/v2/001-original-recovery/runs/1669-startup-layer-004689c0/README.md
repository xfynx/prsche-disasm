# Run1669: startup layer 004689c0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 282-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: PASS, 9 mutations detected.

One 282-byte body at `004689c0..00468ad9`, the requested `?callee_004689c0@porsche@@YIIPAX0@Z` (`unsigned int __fastcall callee_004689c0(void*, void*)`). [Scope evidence](scope-evidence.json) pins all the instructions, the body hash, 36 relocations (16 data operands and 20 direct calls) and the single `ret` exit at `00468ad9`.

## Recovered behavior

The body consumes ECX as the receiver (`mov edi, ecx`) and ignores EDX. It saves ESI/EDI, calls `004680d0(render_display_00628130)`, then `0053c3d0`, `0053c3f0`, `0053c410` and `0053c3d0` twice. If any of `00606a90`, `00606a98`, `00606a8c` is non-zero it skips the clock block. When all three are zero it reads `0053c2e0()`, subtracts the accumulator `00628148`, and:

1. If the unsigned difference is greater than `0xc`, it stores `clock-2` in `00628148`, sets the loop count to 1 and runs one iteration.
2. If the difference is less than 2 it skips the loop; otherwise it sets the count to `difference >> 1`.
3. Each loop iteration adds 2 to `00628148` and calls `004551e0(00627df0)`, repeating `count` times.

The common tail sign-extends the signed word `00627f5c`, loads `0061bc38` into ECX, calls `0044fcb0(receiver, argument)` (fastcall receiver + one stack arg, `ret 4`, returns ST0), stores its ST0 result into the pushed stack slot and calls `0044f1a0(value)` (cdecl), cleans the stack, discards the returned ST0, and calls `0044ec80`. It then walks `00468ba0(receiver)`, `00467230(render_display, [receiver+8])`, `004672a0(render_display)`, `00425950([receiver+8])`, `00468ca0(receiver)`, `00425810([receiver+8])`, a second `00467230`/`004672a0` pair, and finally `004680f0(render_display)`. That last EAX is the returned unsigned value; the body ends in a plain `ret`.

## ABI

The requested mangling is `__fastcall` with two pointer arguments. The body reads ECX as its receiver, ignores EDX, takes no stack arguments and ends in a plain `ret`; the request is not disproved and is kept. `dumpbin /symbols` of the compiled body object shows `?callee_004689c0@porsche@@YIIPAX0@Z` (`unsigned int __fastcall porsche::callee_004689c0(void *,void *)`).

## State ownership

- `0053c3d0`: reused canonical `porsche/render_display.hpp` `render_display_texture_reset_0053c3d0`. **Owner conflict recorded.** The admitted build also defines `render_resource_total_phys_0053c3d0` (`unsigned int __cdecl(void)`) at the same VA (both in `porsche_game_entry_bridges.lib`).
- `0053c2e0`: reused tree owner `audio_probe_clock_0053c2e0` (Run464/691/981, defined in the admitted bridges build).
- `00628130`: reused canonical `porsche/render_startup.hpp` `render_display_00628130` (`RenderDisplay*`, defined in `porsche_original.lib`). **Owner conflict recorded.** The admitted bridges build also defines `render_display_00628130` as `void*` (`3PAXA`), and runs spell the same cell `data_00628130` (`uint32` / `uint32*`), `application_core_00628130` (`void*`) and `application_core_address_00628130` (`uint32*` / array).
- `00606a8c`, `00606a90`, `00606a98`: reused canonical `frame_reset_word_00606a8c` / `frame_reset_word_00606a90` / `frame_reset_word_00606a98` (`std::uint32_t`; admitted `porsche_original.lib` SECT4 definitions, owners Run400/692/976/1186). **Owner conflicts recorded.** Run1567 spells them as `data_00606a8c/90/98[0x400]` arrays; Run1426/Run1570 use `entry_fe_word_00606a90`, Run1436/Run1570 use `flag_00606a98`; Run1471/Run1527 use signed `std::int32_t` views. All are the same 4-byte cells.
- `00627df0`: reused tree owner `scene_stage_tree_root_00627df0` (`void*`; Run721/1046, admitted `porsche_original.lib` SECT3 definition). **Owner conflict recorded.** Run1270 declares the same cell `startup_global_00627df0` (`std::uint32_t`).
- `0061bc38`: reused tree owner `scene_route_root_object_0061bc38` (`void*`; Run702/1040, admitted `porsche_original.lib` SECT3 definition). No conflict found.
- `00628148`: new exact cell `std::uint32_t data_00628148`; no canonical owner found.
- `00627f5c`: new exact signed 16-bit cell `std::int16_t data_00627f5c`; no canonical owner found.
- Unowned callees (no definition anywhere in the tree) with transport-only declarations in `startup_layer_004689c0_1669_owner.hpp`: `004680d0`, `0053c3f0`, `0053c410`, `004551e0`, `0044fcb0`, `0044f1a0`, `0044ec80`, `00468ba0`, `00467230`, `004672a0`, `00425950`, `00468ca0`, `00425810`, `004680f0` (14 distinct).

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 003 receipt](../../../../../local/experiments/v2-layer-004689c0-1669/003/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 9/9 mutations detected** (`gate-branch`, `clock-branch`, `low-branch`, `clamp-sub`, `loop-count`, `loop-stride`, `sign-extend`, `float-arg`, `receiver-field`). Attempt 003 aligned the `0044fcb0` declaration/stub with Run1964's corrected `float __fastcall(void*, void*, int)` ABI (`req 4`) after attempt 002 passed with the obsolete `__stdcall(int)` spelling. Four x87 control words cross 20 scenarios covering every flag combination, clock differences below 2 / at boundaries 2, 11, 12, 13 / above 0xc and wrapping negative differences, signed word inputs, null and non-null cells, and all eight callee paths; each case compares the whole 0x10000-byte arena, all eight cells, ordered call log with arguments, return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts

- 001: the main proof passed, but mutation `clock-branch` was not detected because every scenario that entered the clock block used a difference other than the 12 boundary (`cmp ecx, 0xc` vs `0xb`). Scenario deltas were adjusted so the clock block sees 12/11/13, 2 and 0 (keeping all nine controls), and attempt 002 passed.

## Admission

Unowned callees admission would expose: `004680d0`, `0053c3f0`, `0053c410`, `004551e0`, `0044fcb0`, `0044f1a0`, `0044ec80`, `00468ba0`, `00467230`, `004672a0`, `00425950`, `00468ca0`, `00425810`, `004680f0` (14 distinct). Data-cell conflicts at `0053c3d0`, `00628130`, `00606a8c`, `00606a90`, `00606a98` and `00627df0` remain recorded; new cells `00628148` and `00627f5c` have no prior owner. No startup or gameplay acceptance.
