# Run1221: startup branch callee 004a54f0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempts 001 (raw call offset) and 002: PASS at 002 with 5 mutations detected.

One 171-byte body at `004a54f0..004a559a` (63 instructions, five exits at `004a5520`, `004a5544`, `004a556e`, `004a5596`, `004a559a`), an unowned callee of the `00414db0` startup-branch closure and a direct boundary of Run1219 (`startup branch callee 004068f0`). [Scope evidence](scope-evidence.json) pins every instruction and the body hash. The registry (`source/recovered/functions.json`) has no owner for `004a54f0`, and the recovered source tree has no definition: only Run1219's external declaration exists.

## Recovered behavior

`void* __cdecl child_004a54f0(const char* name, void* data, std::uint32_t report)`; three 32-bit stack arguments, caller-cleaned stack (`ret`). The assigned frontier signature was `void __cdecl child_004a54f0()`; the body reads three arguments and returns a pointer in `eax`, so the declaration was adjusted.

- Allocates a `0x10`-byte object through `00531ca0(tag 005d116c, 0xc, 0x10)`.
- Allocation failure: when `report` is non-zero, reports `005d114c` through `00565340`, then returns null.
- `name == 0`: when `data` is non-zero it stores `data` at `+8`, writes `1` at `+0` and `0` at `+4`, and returns the object; when `data == 0` it falls into the release path.
- `name != 0`: when `data == 0` it opens the resource `0059d9b0(name, 0)`, stores the handle at `+8` and `+4`, writes `0` at `+0`, and returns the object or, on open failure, releases the object and returns null. When `data != 0` it releases the object first.
- Release path: frees the object (`00531f90`), and when `report` is non-zero reports `005d1134` through `00565340`; returns null.

## State ownership

No canonical declaration exists for the three read-only cells `005d116c` (allocation tag), `005d114c` and `005d1134` (diagnostic messages). They are proof-only transport cells (`startup_tag_005d116c`, `startup_message_005d114c`, `startup_message_005d1134`). The heap object and the resource handle live in the compared arena and are not claimed as production layout. Every callee is a logging stub declared run-locally.

## Owner conflicts

- Run1219 declares `void* __cdecl startup_create_004a54f0(std::uint32_t a, const char* name, std::uint32_t b)`: the ABI (three dwords, pointer result) agrees, but the body uses the first argument as the resource name/path and the second as a data pointer, not the reverse.
- No registry or source-tree owner exists, so no second owner was created.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-startup-callee-4a54f0-1221/002/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 5/5 mutations detected** (`alloc-size`, `mode-store`, `data-store`, `open-flags`, `open-gate`). Four x87 control words cross 20 scenarios that vary `name` (null or arena text), `data` (null or arena block), `report` (0/1), the allocation result (null every fifth scenario) and the resource-open result (alternating null/handle). Every call and data site is patched and identity-checked. Each case compares the ordered stub log with arguments, the whole arena (object and handle), EAX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

No startup or gameplay acceptance.
