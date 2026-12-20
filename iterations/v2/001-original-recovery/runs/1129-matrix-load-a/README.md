# Run1129: transform_matrix_load_a_005b0dc0

Recovers `005b0dc0` (51B, `005b0dc0..005b0df2`). The registry had no owner for the VA and no interior entry overlaps it, so this is the first owner. It is one of the three matrix-load helpers that Run1111's `005b0fce` dispatcher lists as unowned callees.

## Behavior

`__declspec(naked) void __cdecl transform_matrix_load_a_005b0dc0()`

No stack arguments, plain cdecl `ret`, results in registers:

- `FSTCW 006a6548`; `DX = (cw & 0xfcff) | 0x3f` (keeps the rounding control, clears the precision bits, masks all exceptions), store to `006a654a`, `FLDCW 006a654a`.
- `EDX = [006a3b38]` (matrix source pointer), `ECX = [006a3b34]` (offset-vector source pointer).

The `void` signature is the declaration ABI only; callers consume EDX/ECX.

## State ownership

- Writes: x87 control word, saved word `006a6548`, active word `006a654a`.
- Reads: `006a3b38`, `006a3b34`.
- Callees: none.

## Proof

Native differential `/Od` and `/O2` against the original bytes: 4 x87 control words `{0x037f,0x007f,0x027f,0x0b7f}` x 20 scenarios = 80 cases, comparing the returned EDX/ECX, both control-word cells, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Receipt: `local/experiments/v2-matrix-load-a-1129/003/receipt.json` PASS. 4 mutations killed (`precision-mask`, `rounding-mask`, `control-store`, `matrix-source`).

## Dropped controls

- `exception-mask` (`or edx, 0x3f` -> `or edx, 0x3e`): non-material. The incoming control word already has bits 0-5 set in every scenario, so both encodings produce the same word. Replaced by `rounding-mask` and `control-store`.
