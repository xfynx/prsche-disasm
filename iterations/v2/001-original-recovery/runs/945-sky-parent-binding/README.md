# Run945: sky parent canonical binding

Binds the Run935-proved parent `0045adf0` to the canonical game symbol `?scene_flare_effect_a_ctor_0045adf0@porsche@@YIPAXPAX0000E@Z` (`void* __fastcall(void*, void*, void*, void*, void*, unsigned char)`) through a thin forwarding wrapper in [sky_parent_binding_945.cpp](sky_parent_binding_945.cpp). Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Declarations](sky_parent_binding_945.hpp), [native configuration](native-config.json), [validation](validation.json).

## Result

Attempt005 (authoritative) PASS: **64 original/C++ comparisons** (`/Od` and `/O2`, 8 descriptor scenarios, four x87 control words) and **3/3 material controls** (argument forwarding, flag byte, returned receiver). The wrapper preserves the four stack words in order, and the naked parent keeps its own frame and `RET 16`; the wrapper returns the parent's `EAX` (self, from `0045b256 mov eax, ebp`).

## Boundaries

The wrapper adds one ordinary call frame; the parent's body and proof domain are unchanged (Run935). Its children remain logged endpoints in this packet, as in Run935. No registry, CMake or shared-build change. Attempts 001-004 are preserved (return not compared, then asm-call and pushed-literal syntax fixes).
