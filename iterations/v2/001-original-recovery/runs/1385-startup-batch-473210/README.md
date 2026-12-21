# Run1385: startup batch 473210

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 42-byte body and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: 4 mutations detected.

One 42-byte body at `00473210..0047323a`, the `?startup_frame_init_00473210@porsche@@YIXPAX0I@Z` frontier callee. [Scope evidence](scope-evidence.json) pins every instruction and the body hash; the body has no relocations.

## Recovered behavior

Initializes the receiver from a single stack argument: `word[self+0]=argument`, `dword[self+4]=0xffffffff`, `word[self+0x24]=0`, `byte[self+2]=0`, `byte[self+8]=0`, `byte[self+9]=0`, `byte[self+0xa]=0`, `dword[self+0x2c]=0`, `dword[self+0x28]=0`. `EAX` is zeroed and then used as the zero source. `RET 4` cleans the argument. The requested symbol name and `void __fastcall (void*, void*, unsigned int)` signature match the body.

## State ownership

Writes only receiver fields; the receiver is fixture transport, not a claimed production object. No globals and no callees.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-startup-batch-473210-1385/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 4/4 mutations detected**. Four x87 control words cross 20 scenarios with varying 16-bit argument values and non-periodic arena fills. Each case compares the whole arena, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Kept controls: `sentinel` (`0xffffffff` -> `0xfffffffe`), `argument-word` (`[ecx]` -> `[ecx+0x20]`), `zero-base` (`xor eax, eax` -> `mov eax, 0x5a5a5a5a`), `stack-cleanup` (`ret 4` -> `ret`). No control was dropped.

Not admitted: no unowned callee is exposed. No startup or gameplay acceptance.
