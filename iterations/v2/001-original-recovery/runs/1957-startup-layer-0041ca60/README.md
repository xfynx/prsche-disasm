# Run1957: startup layer 0041ca60

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 14-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: PASS, 4 mutations detected.

One 14-byte body at `0041ca60..0041ca6d` (automatic-index extent `body_bytes=14`, checked against the SHA-checked file-backed PE bytes `8b 81 c8 00 00 00 c7 40 24 00 00 ff cc c3`, 3 instructions, ending at the plain `ret` at `0041ca6d`, followed by `90 90` padding then the next body bytes `56 8b f1...`; body hash `9752d7732b37997a6bc717a074de8ee34897a613993d9e220640156af1e1ed56`), the requested `?sink_0041ca60@porsche@@YIXPAX0@Z` (`void __fastcall porsche::sink_0041ca60(void *,void *)`). The target was unprovided: absent from `source/recovered/functions.json`, no definition in live source or runs, exposed by recovered Run1935 (`00431830` tail-jumps to it) and listed as a newly unresolved name in `build-1953.log` (`build-1932.log` predates Run1935's object in that link). No 3DNow!, no external handler jump, no mid-function entry, no overlapping index body. `dumpbin /symbols` confirms the exact requested symbol in the `/Od` body object. [Scope evidence](scope-evidence.json) pins all 3 instructions, the body hash and the sole `ret` exit; there are no relocations. `gen-body` was run without `--supplement`.

## Recovered behavior

A fastcall receiver endpoint with ECX=self, EDX ignored, no stack arguments and void return. It loads `p = [self+0xc8]` into EAX, stores the dword `0xccff0000` at `[p+0x24]`, and returns in a plain `ret` leaving EAX as the loaded pointer. It writes no absolute data, touches no x87 state, preserves nonvolatile registers and reads no globals. Run1935 (`00431830`) stores `0x10` at `[self+0xe0]` and tail-jumps here preserving ECX=self.

## State ownership

Owner declarations are in [startup_layer_0041ca60_1957_owner.hpp](startup_layer_0041ca60_1957_owner.hpp). No canonical `porsche/` declaration exists for this VA. The body only follows the receiver-relative pointer `[self+0xc8]` and writes `[pointer+0x24]`; there are no absolute data cells, no new data owner, no data-cell owner conflicts and no unowned callees admission would expose.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-layer-0041ca60-1957/002/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 4/4 mutations detected** (`field-offset`, `target-offset`, `value-wrong`, `width-byte`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with non-periodic arena fills, receiver at varied offsets, `[self+0xc8]` pointing to a target at varied offsets and a distinct valid alternate pointer at `[self+0xcc]` for offset controls, distinct initial dword bytes around `+0x24`, and varied incoming EAX/ECX/EDX. Each case resets the arena between original and C++ invocations and compares the whole arena, EAX/ECX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

- Attempt 001: base 160 comparisons passed, but mutation `field-offset` read an unmapped alternate pointer from `[self+0xcc]` and crashed instead of diverging. The fixture now initializes `[self+0xcc]` to a valid alternate arena pointer so the field-offset control remains material and safely diverges.
- Attempt 002: PASS with all four material controls; no controls dropped from the final suite.

## Admission

No unowned callees, no new data owner and no data-cell owner conflicts. Live-tree scan at handoff against `build-1966.log` (concurrent workers active): **157 unresolved automatic-index function VAs remaining, 153 excluding the four ineligible 3DNow!/mid-function VAs `0059cd70`, `0059d040`, `005a107d`, `005a2a2d`**. No registry update, commit or push was performed. No startup or gameplay acceptance.
