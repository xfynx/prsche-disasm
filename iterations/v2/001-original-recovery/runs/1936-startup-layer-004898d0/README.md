# Run1936: startup layer 004898d0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 25-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 6 mutations detected.

One 25-byte body at `004898d0..004898e8` (automatic-index extent `body_bytes=25`, checked against the SHA-checked file-backed PE bytes `8b 44 24 04 8b 49 0c 66 8b 54 24 08 89 08 c6 40 04 00 66 89 50 06 c2 08 00`, body hash `4d267dee1a5761ef72bb6a0b7649bddf8d53f50ff20341f51ac07204b2120dc2`), the requested `?sink_004898d0@porsche@@YIXPAX00I@Z` (`void __fastcall porsche::sink_004898d0(void*, void*, void*, unsigned int)`). `gen-body` needed no supplement because the automatic-index extent matches the SHA-checked raw PE bytes. No 3DNow!, no external handler jump, no indirect calls and no internal branches. [Scope evidence](scope-evidence.json) pins all seven instructions, the body hash and the `ret 8` exit at `004898e6`; there are no relocations, data cells or direct calls. `dumpbin /symbols` confirms the exact symbol `?sink_004898d0@porsche@@YIXPAX00I@Z` (`void __fastcall porsche::sink_004898d0(void*, void*, void*, unsigned int)`) in the `/Od` body object. [Relocation table](relocation_table.inc) contains no patch sites.

## Recovered behavior

A fastcall body with the receiver in ECX, EDX ignored, and two stack arguments at entry: `out` (`void*`) at `[esp+4]` and `arg` (`unsigned int`) at `[esp+8]`; it returns void with `ret 8` (callee pops both stack arguments). It loads `out` into EAX, loads dword `[self+0xc]` into ECX, loads the low word of `arg` into DX (overwriting only EDX's low 16 bits), then writes an 8-byte record at `*out`: dword bytes 0..3 = `[self+0xc]`, byte 4 = 0, byte 5 is left untouched, word bytes 6..7 = low 16 bits of `arg`. EAX ends as `out`; it touches no absolute data cells or x87 state and makes no calls. Run1799 (`00488090`) calls it with ECX=`[eax+0x14]`, EDX=a local stack address (ignored), `push 0`, `push out-pointer`, `call sink_004898d0`, then reads the out record.

## State ownership

Owner declarations are in [startup_layer_004898d0_1936_owner.hpp](startup_layer_004898d0_1936_owner.hpp). No canonical `porsche/` declaration exists for this VA. The body reads only the receiver-relative dword `[self+0xc]` and writes only through the stack `out` pointer; there are no absolute data cells, no data-cell owner conflicts and no new data owner. No callees.

Unowned callees admission would expose: none.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-004898d0-1936/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 6/6 mutations detected** (`field-offset`, `dword-offset`, `zero-offset`, `zero-value`, `word-constant`, `stack-unwind`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with a non-periodic arena, varied receiver and output-record offsets, distinct initial dword bytes around `[self+0xc]`, distinct bytes across the output record and its neighbors, and scenario-dependent stack argument, EDX and EAX inputs. Each case resets the arena between original and C++ invocations and compares the whole arena, return EAX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers, verifying the untouched byte 5 and the exact `ret 8` cleanup.

## Failed attempts and dropped controls

None: attempt 001 passed with all six material controls; no failed attempts and no dropped controls.

## Admission

No unowned direct callees. No new data owner or conflicting provider. This packet closes `?sink_004898d0@porsche@@YIXPAX00I@Z`. No startup or gameplay acceptance.
