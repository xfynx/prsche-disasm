// Generated relocation table from scope-evidence.json; data offsets are immediate
// offsets and call offsets are opcode offsets (scope relocation offset - 1).
static const PatchData kDataPatches[] = {
    {0x015, 0x0069eba0, reinterpret_cast<const void*>(&porsche::render_service_capacity_0069eba0)},
    {0x03b, 0x005dec08, reinterpret_cast<const void*>(&porsche::render_service_ops_005dec08)},
    {0x04f, 0x005dec08, reinterpret_cast<const void*>(&porsche::render_service_ops_005dec08)},
    {0x0a6, 0x005dec08, reinterpret_cast<const void*>(&porsche::render_service_ops_005dec08)},
};
static const PatchCall kCallPatches[] = {
    {0x00e, 0x0053e2e0, reinterpret_cast<void*>(porsche::callee_0053e2e0)},
    {0x032, 0x0053d8a0, reinterpret_cast<void*>(porsche::callee_0053d8a0)},
    {0x07b, 0x0053dab0, reinterpret_cast<void*>(porsche::callee_0053dab0)},
};
