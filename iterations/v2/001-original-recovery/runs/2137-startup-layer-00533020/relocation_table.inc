// Relocation table from scope-evidence.json plus the array-tied loop end
// immediate at 0x01a (0069dd9c = 0069cb9c + 32*0x90). Data offsets are
// immediate offsets and call offsets are opcode offsets (scope offset - 1).
static const PatchData kDataPatches[] = {
    {0x001, 0x0069dd10, reinterpret_cast<const void*>(&porsche::input_effects_initialized_0069dd10)},
    {0x00a, 0x0069cb9c, reinterpret_cast<const void*>(&porsche::frame_control_effects_0069cb10[0].input_slot_8c)},
    {0x01a, 0x0069dd9c, reinterpret_cast<const void*>(reinterpret_cast<const unsigned char*>(&porsche::frame_control_effects_0069cb10[0]) + 0x128c)},
    {0x022, 0x0069dd10, reinterpret_cast<const void*>(&porsche::input_effects_initialized_0069dd10)},
};
static const PatchCall kCallPatches[] = {
    {0xffffffff, 0x00000000, nullptr},
};
