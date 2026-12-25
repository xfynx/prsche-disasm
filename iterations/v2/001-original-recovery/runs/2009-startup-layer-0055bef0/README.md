# Run2009: startup layer 0055bef0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 125-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 15 mutations detected.

One 125-byte body at `0055bef0..0055bf6d` (automatic-index extent `body_bytes=125`, checked against the SHA-checked file-backed PE bytes, body hash `9cfc360efc901e51c59a3ca40d7af1fc05d0792c06581ee387c59431801085e0`), 45 instructions ending at the plain `ret` at `0055bf6c`; three `0x90` pad bytes follow before the next indexed body at `0055bfd0`. No index entry overlaps or lies inside the body. `gen-body` needed no supplement because the automatic-index extent matches the SHA-checked raw PE bytes. No 3DNow!, no external handler jump and no indirect calls. The requested symbol from `build-1966.log` is kept exactly as `?sink_0055bef0@porsche@@YAXPAX0I@Z` (`void __cdecl porsche::sink_0055bef0(void *,void *,unsigned int)`), confirmed by `dumpbin /symbols` of both `/Od` and `/O2` body objects.

## Recovered behavior

The body is a cdecl three-argument initializer: at entry `[esp+4]=worker` (loaded into ESI after saving EBX/ESI), `[esp+8]=storage`, `[esp+0xc]=count`. It saves EBX/ESI/EDI and performs five calls to `io_init_00580630(list, 0, 0)` with list addresses `worker+0x244`, `worker+0x260`, `worker+0x298`, `worker+0x27c` and `worker+0x2b4`, in that order, pushing three dwords per call and cleaning all 60 pushed bytes at once with `add esp,0x3c`. It then loads the signed count from entry `[esp+0xc]` (`mov ebx,[esp+0x54]` with 72 bytes of stack frame/pushes) and tests it: if `count <= 0` it skips the loop. Otherwise it loads `storage` from entry `[esp+8]` and repeats `count` times: `io_prepend_005806e0(list=worker+0x244, node=storage+i*0xe4)`, cleaning the two pushed arguments with `add esp,8`, advancing the node pointer by `0xe4` bytes, and decrementing the signed count until zero. It restores EDI/ESI/EBX and exits with plain `ret` (void return); all pointer writes are delegated to the two endpoint calls.

The six call relocations are pinned in [scope evidence](scope-evidence.json) at operand offsets `0x13`, `0x23`, `0x33`, `0x43`, `0x53` (all to `00580630`) and `0x69` (to `005806e0`); call opcode offsets are `0x12`, `0x22`, `0x32`, `0x42`, `0x52` and `0x68`.

## ABI and state ownership

Owner declarations are in [startup_layer_0055bef0_2009_owner.hpp](startup_layer_0055bef0_2009_owner.hpp). No canonical `porsche/` declaration exists for this VA; the requested mangling matches the body and no ABI correction or caller alignment is required.

Canonical `porsche/` declarations reused:
- `00580630`: `porsche/file_device.hpp` `void __cdecl io_init_00580630(IoList*, IoKey, std::uint32_t)`, cdecl three stack arguments, plain `ret`; owned in `functions.json` (`Porsche.exe/file_device.cpp`), body `00580630..0058066f` matches.
- `005806e0`: `porsche/file_worker.hpp` `void __cdecl io_prepend_005806e0(IoList*, IoNode*)`, cdecl two stack arguments, plain `ret`; owned in `functions.json` (`Porsche.exe/io_worker_lists.cpp`), body `005806e0..00580721` matches.

No absolute data cells, no data-cell owner conflicts and no unowned direct callees.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-0055bef0-2009/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 15/15 mutations detected** (`worker-arg-slot`, `init1-offset`, `init2-offset`, `init3-offset`, `init4-offset`, `init5-offset`, `init-argument-const`, `init-key-const`, `init-call-target`, `count-constant`, `storage-arg-offset`, `loop-args-swap`, `loop-node-stride`, `loop-branch`, `stack-unwind`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with non-periodic arena fills, varied worker/storage arena offsets, signed counts `{0,1,2,3,4,5,-1,-2}` covering zero/negative skip and one-to-five prepend iterations, and varied incoming EAX/ECX/EDX. The fixture supplies deterministic integer-only logging stubs for the two canonical endpoints (recording marker, list/node offsets and key/argument words), patches all six call opcodes at `base+offset` after verifying `0xE8` and the raw relative target identity, and resets arena/logs between original and C++ invocations. Each case compares the whole arena, ordered call log with arguments, EAX/ECX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

None: attempt 001 passed all 15 material unique-anchor controls; no controls were dropped.

## Admission

No unowned callees admission would expose; both direct callees are owned canonical functions (`io_init_00580630` and `io_prepend_005806e0`). No data cells and no data-cell owner conflicts. No caller declaration alignment needed. No startup or gameplay acceptance. No registry update, commit or push performed.
