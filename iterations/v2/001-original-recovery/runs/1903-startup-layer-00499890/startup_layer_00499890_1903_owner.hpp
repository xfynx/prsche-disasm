// Owner declarations for Run1903 (startup layer 00499890).
// Batch substitution (ineligible assigned target): assigned VA 00537f60 is
// already provided by committed Run810
// (source/recovered/functions.json entry 00537f60 ->
// runs/810-scene-stage-table-load/scene_stage_table_load_810.cpp defines
// scene_shape_table_tag_00537f60, 37-byte body, native-differential-verified),
// so it is not unprovided. Per instructions this packet recovers the next
// smallest unprovided function VA in build-1855.log, 00499890 (38 bytes).
// Requested exact spelling in build-1855.log:
//   ?startup_vtable_callee_00499890@porsche@@YAMPAX00@Z
//   (float __cdecl porsche::startup_vtable_callee_00499890(
//        void*, void*, void*))
// matches the 38-byte cdecl body: reads three stack pointers, performs x87
// single-precision math and leaves the result in st(0), returns through a
// plain ret. Ghidra prototypes.h spells the result float10; the admitted
// object symbol is float return (YAM), and both use the ST(0) x87 return.
// No calls, no data cells, no SSE/64-bit operations.
// No canonical porsche/ declaration exists for this VA.
// No data-cell or callee owner conflicts.
#pragma once
