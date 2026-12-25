# Run2069: startup layer 0043e670

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 152 body bytes and hash; [fixture](native-fixture.cpp.in) and [relocation table](relocation_table.inc) contain proof-only transport. Attempt 002: **PASS**, 160 comparisons at /Od + /O2 and 10/10 material mutations.

One 152-byte body at `0043e670..0043e707`, the build-2036 unresolved symbol `?startup_vtable_callee_0043e670@porsche@@YIXPAX0@Z` (`void __fastcall startup_vtable_callee_0043e670(void*, void*)`). Header symbol confirmed with dumpbin: `?startup_vtable_callee_0043e670@porsche@@YIXPAX0@Z`.

## Recovered behavior

ECX is the receiver (`self`), EDX is ignored, no stack arguments, plain `RET`. Calls `formatter_compare_005a134b([self+4], 0, string_005cc558, string_005cc570, 0)`, stores the returned EAX as a stack-local pointer, then calls `vec3_normalize_00532a00([[[self+4]+0xf4]+0x364], local_stack_vector)`. Reads `data_0065742c`; selects the four-dword index table `data_005b36f0` when zero and `data_005b3700` when nonzero. For each of four words at `self+0x14..+0x20`: if nonzero, calls `tiny_pointer_scale_00438210(local_result, unused, esi)` (returning `local_result + esi*12 + 0x6d0`), reads `[ [[self+4]+0xf4] + (49*index)*4 + 0x820 ]`, and stores it at `[result+4]`. `RET`. No stores to global state.

## State ownership

Reused canonical constructions from the admitted bridge/original libraries: `formatter_compare_005a134b` (a2036 bridge, `uint __cdecl(uint,uint,const void*,const void*,uint)`), `vec3_normalize_00532a00` (a2036 bridge, `void __cdecl(void*,void*)`), `string_005cc558` and `string_005cc570` (Run1723 data owner; a2036 bridge defines the same mangled symbols `?string_005cc558@porsche@@3QBDB` and `?string_005cc570@porsche@@3QBDB`). The string cells are RTTI type descriptors in the original PE (`005cc558` = `.?AVR3DObject@@`, `005cc570` = `.?AVR3DCar@@`); the fixture defines exact 24-byte descriptors and `0043e670` only passes their addresses.

Owner conflict recorded: `0065742c` is defined in the admitted build both as `data_0065742c` (`int`, Run1828 entry bridge, used by Runs1470/1471 and this packet) and as `global_0065742c` (`std::uint32_t&` into `application_state_006573e8` in `application_globals.cpp`). This packet uses `data_0065742c` and records the split rather than resolving it.

Unowned inputs admission would expose: callee `00438210` has a proved provider packet at `runs/963-tiny-leaves-3/tiny_leaves_3_963.cpp` (`tiny_pointer_scale_00438210`) but no definition in the a2036 admitted libraries, so the grouped build would expose `?tiny_pointer_scale_00438210@porsche@@YIIPAX0I@Z`. Data cells `005b36f0` and `005b3700` (two four-dword read-only index tables `{0,1,2,3}` and `{1,0,3,2}`) have no owner definition in source/runs; this packet introduces extern names `data_005b36f0`/`data_005b3700` and admission would expose them.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-layer-0043e670-2069/002/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 10/10 mutations detected**. Four x87 control words cross 20 scenarios with zero/nonzero receiver slots, both index-table branches, pointer fields and non-periodic arena table entries; stubs log all call arguments and the fixture compares the ordered call log, global word, whole arena, return EAX/ECX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Attempt 001 is preserved (compile failure: casting `const void*` RTTI descriptor arguments to byte reads failed C2440 in the fixture); attempt 002 fixed the casts and passed. The initial `compare-arg` anchor (`push 0x0`) matched no generated source line, so it was rebound to the unique five-argument call sequence and kept under the same name. No other controls were dropped. Not admitted: no startup or gameplay acceptance.
