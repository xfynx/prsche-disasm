# Run1678: startup layer 0042f3a0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 409-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 23 mutations detected.

One 409-byte body at `0042f3a0..0042f538`, the requested `?callee_0042f3a0@porsche@@YIIPAX0@Z` (`unsigned int __fastcall callee_0042f3a0(void*, void*)`). [Scope evidence](scope-evidence.json) pins all 136 instructions, body hash `e4b84d1ce5c48c5889ef4e412e9030ec6d8e41e484b7944c48652df7122ed61b`, 32 relocations (15 data operands and 17 direct calls) and the single `ret` exit at `0042f538`.

## Recovered behavior

The body reads the receiver from ECX, ignores EDX, consumes no stack argument and returns the receiver in EAX.

1. It samples `00420900()` (pair in EDX:EAX saved in EBX/EBP), `00420c80()` (pair stored in locals), `00420900()` again (pair stored in locals) and `00420bd0()` (low word retained, high word stored in a local).
2. It sign-extends word `00628a28` as an index, computes `float(00657e0c) * data_005b3060`, pushes that as an argument, computes `float(00657e08)` as another argument, reads indexed dwords from `005ccfd4` and `005ccfcc` (`index*4`) and from `005ccfe4` / `005ccfe0` (`data_00657dfc*8`), pushes literals `0x420bd0` / `0x420760` and address `005ccf94`, and calls `004212a0` with the receiver and 24 stack words.
3. It stamps vtable literal `0x5b3098` into `[receiver]`, allocates two `0x34`-byte blocks through `startup_network_allocate_0059ef90`. On success each path calls the no-argument producers `00420490`/`004204f0`/`004205e0` (first block) or `00420490`/`004204b0`/`00420600` (second block), leaves their results and six pending stack words for `00430ed0` with the block as receiver and nine stack arguments, and stores the returned word in `[receiver+0xa9c8]` (first) or `[receiver+0xa9c4]` (second); allocation failure stores zero. It writes byte `[receiver+0xa9cc] = 0`.
4. It calls `00420bd0()` and `0042f590(receiver, pair low, pair high)`, then loads index `data_0065741c`, reads the pointer from `data_005e8e2c[index]`, reads dword `v = [pointer+0xee0]`, and stores `float(float(v) - 0x2ee) / float(v)` (x87 `fild`/`fidiv`) at `[receiver+0xa9d0]` using `data_005ccf94` only as the address argument to `004212a0`.

## ABI

The requested mangling is `__fastcall` with `unsigned int` return and two pointer arguments; the body reads ECX as receiver, ignores EDX, takes no stack argument and ends in a plain `ret` after restoring EBX/EBP/ESI/EDI. `dumpbin /symbols` of the compiled body object shows `?callee_0042f3a0@porsche@@YIIPAX0@Z` (`unsigned int __fastcall porsche::callee_0042f3a0(void *,void *)`).

## State ownership

- Reused canonical `porsche/application_alloc.hpp` `startup_network_allocate_0059ef90` (same VA also declared as `render_allocate_0059ef90`, `render_display_allocate_0059ef90` and another `startup_network_allocate`; admitted build defines this one).
- `005b3060`: `data_005b3060[16]` (Run1663 dword-array shape). **Owner conflicts recorded:** Run1153/Run1471 float scalar and Run1167 uint32 scalar.
- `005ccf94`: reused Run1663 `data_005ccf94[16]`; no competing owner found.
- `005ccfcc`, `005ccfd4`, `005ccfe0`, `005ccfe4`: new dword-array cells, no prior owner found.
- `005e8e2c`: `data_005e8e2c[16]` (dword/pointer array). **Owner conflicts recorded:** `session_ext_primary_list_005e8e2c[64]` (Run896/Run1287), `startup_object_list_005e8e2c` pointer (admitted Run1570/Run1429), and `data_005e8e2c[]`/`[0x400]` (Run1144/Run1568).
- `00628a28`: reused Run1663 `data_00628a28[16]`. **Owner conflicts recorded:** `startup_night_shape_enabled_00628a28` uint16 (Run649/Run795/Run1285/Run869), `data_00628a28` int16 (Run1463/Run1464), and the `00628a20` struct +0x08 view (Run795).
- `0065741c`: new scalar `data_0065741c` dword selector. **Owner conflicts recorded:** `data_0065741c[0x400]` (Run1567/Run1568), pointer view in Run1580, `startup_0065741c` (Run1645), and the `application_state_006573e8.word(0x0065741c)` view.
- `00657dfc`, `00657e00`: reused Run1663 `data_00657dfc[16]` / `data_00657e00[16]`; no competing owner found. `00657e04`, `00657e08`, `00657e0c`, `00657e10`: new scalar dword cells, no prior owner found.
- Literal-only operands with no data owner (left as original literals): vtable address `005b3098`, code addresses `00420760` and `00420bd0` pushed as stack arguments.
- Unowned direct callees with transport-only declarations in `startup_layer_0042f3a0_1678_owner.hpp`: `00420490`, `004204b0`, `004204f0`, `004205e0`, `00420600` (cdecl, no args, return EAX), `00420900`, `00420bd0`, `00420c80` (cdecl, no args, return EDX:EAX pair), `004212a0` (ECX receiver + 24 stack words, RET 0x60), `0042f590` (ECX receiver + 2 stack words, RET 8), `00430ed0` (ECX receiver + 9 stack words, RET 0x24).

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-0042f3a0-1678/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 23/23 mutations detected** (`index-scale`, `fild-source`, `fmul-to-fadd`, `pushed-five`, `pushed-zero`, `literal-pointer-a`, `literal-pointer-b`, `cell-94-arg`, `a510-receiver`, `vtable-literal`, `alloc1-size`, `alloc2-size`, `alloc1-branch`, `alloc2-branch`, `pushed-one`, `call-4f0`, `call-5e0`, `call-600`, `state-byte`, `ratio-offset`, `ratio-store`, `cell-e04`, `object-offset`). Four x87 control words cross 20 scenarios varying indexed cells, x87 inputs/multipliers, both 0x34 allocations succeeding and failing independently, all pair-producing endpoints, ratio numerator/object storage and receiver memory. Each case compares the whole 0x20000-byte arena, all 15 cells, ordered call log with arguments, return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts

None: attempt 001 passed with all twenty-three controls.

## Admission

Unowned direct callees admission would expose: `00420490`, `004204b0`, `004204f0`, `004205e0`, `00420600`, `00420900`, `00420bd0`, `00420c80`, `004212a0`, `0042f590`, `00430ed0` (11 distinct). Data/spelling conflicts at `005b3060`, `005e8e2c`, `00628a28` and `0065741c` remain recorded; new cells `005ccfcc`, `005ccfd4`, `005ccfe0`, `005ccfe4`, `00657e04`, `00657e08`, `00657e0c`, `00657e10` have no prior owner. No startup or gameplay acceptance.
