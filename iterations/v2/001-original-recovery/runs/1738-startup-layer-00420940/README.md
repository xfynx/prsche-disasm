# Run1738: startup layer 00420940

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 11-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 3 mutations detected.

One 11-byte body at `00420940..0042094a`, the requested `?sink_00420940@porsche@@YA_KXZ` (`unsigned __int64 __cdecl porsche::sink_00420940(void)`). `dumpbin /symbols` of the compiled body object confirms the exact requested symbol. The body takes no arguments, returns a constant 64-bit pair in EAX:EDX and ends in plain `ret`; no header change is required. No 3DNow! or mid-function external handler jump is present. [Scope evidence](scope-evidence.json) pins the three instructions, body hash and no relocations.

## Recovered behavior

`mov eax,0x78; mov edx,0x1b; ret` returns EAX=`0x78`, EDX=`0x1b`, i.e. the 64-bit value `0x0000001b00000078`. It reads no arguments or memory and changes no state. `gen-body` was run without `--supplement` because the automatic-index extent (11 bytes) matches the SHA-checked raw PE bytes ending at the `ret`.

## State ownership

Owner declarations are in [startup_layer_00420940_1738_owner.hpp](startup_layer_00420940_1738_owner.hpp). No canonical `porsche/` declaration exists for this body. There are no direct callees, no data cells and no absolute data relocations; no data owner conflicts.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-00420940-1738/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 3/3 mutations detected** (`low-immediate`, `low-zero`, `high-immediate`). Four x87 control words cross 20 scenarios with non-periodic arena fills; each case compares the used return registers EAX and EDX, the whole 0x1000-byte arena, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers. Stack below is cleared before each invocation so unused stack bytes are deterministic.

## Failed attempts and dropped controls

None: attempt 001 passed with all three controls; no control was dropped.

## Admission

No unowned direct callees. No data cells or new owners are introduced. No startup or gameplay acceptance.
