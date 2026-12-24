// No static data or call relocations: the only call is an indirect dispatch
// through the device vtable slot [ecx + 0x14] supplied by the fixture.
static const PatchData kDataPatches[] = { {0, 0, nullptr} };
static const PatchCall kCallPatches[] = { {0, 0, nullptr} };
