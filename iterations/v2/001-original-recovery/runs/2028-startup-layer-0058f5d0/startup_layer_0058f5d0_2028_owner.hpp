// Owner declarations for Run2028 (body 0058f5d0).
// Requested exact spelling in build-1969.log:
//   ?sink_0058f5d0@porsche@@YAIXZ
//   (unsigned int __cdecl porsche::sink_0058f5d0(void))
// The body takes no stack arguments, saves/restores ECX, returns EAX and ends
// in a plain RET, matching the requested unsigned int __cdecl ABI exactly.
// No canonical porsche/ declaration exists for this VA.
// Existing admitted data owners reused (a1969 / Run1873):
//   006ad760  audio_ds_device_006ad760 (uint32; Run443/458/462/722; alias
//             audio_voice_global_006ad760 per Run1537/1570/1873; Ghidra
//             DAT_006ad760 int/pointer/undefined4 variants)
//   006ad768  audio_ds_buffers_006ad768 (uint32[4] from Run462, element 0 is
//             the active DirectSound buffer pointer; Ghidra DAT_006ad768)
//   006b48dc  audio_backend_channel_count_006b48dc (uint32; Run1342/1570/
//             1574/1855/1873; conflicts: Ghidra DAT_006b48dc byte/undefined)
//   006b48da  audio_voice_limit_006b48da (uint16; Run1291/Run1343; conflicts:
//             audio_backend_voice_selector_006b48da (uint16) from Run1306/
//             Run1537/Run1570/Run1873 is separately defined storage in the
//             admitted a1969 startup_data_corrected TU with the same VA
//             suffix; Run1537 aliases selector -> limit while Run1570 aliases
//             limit -> selector. Chosen limit name; split recorded)
// New data cells with no prior source owner found:
//   006ad78c  data_006ad78c (int32; Ghidra DAT_006ad78c int/uint/undefined4)
//   006ad7b4  data_006ad7b4 (int32; Ghidra DAT_006ad7b4 int; original PE
//             dword; conflicts: gh IDA/export undefined4 only)
//   006b48e4  data_006b48e4 (byte; Ghidra DAT_006b48e4 char/undefined1;
//             precedes owned audio_voice_device_flag_006b48e5 at +1)
// Indirect call: the body loads the object pointer from 006ad768 (element 0),
// loads its vtable pointer, and calls stdcall slot +0x10 (three stack args,
// ret 12) with (object, &local_cursor, 0); no direct callees and no static
// callee declaration are needed. Admission exposes no new unowned direct
// callee, only the fixture-supplied vtable slot.
#pragma once
#include <cstdint>
namespace porsche {
extern std::uint32_t audio_ds_device_006ad760;
extern std::uint32_t audio_ds_buffers_006ad768[4];
extern std::int32_t data_006ad78c;
extern std::int32_t data_006ad7b4;
extern unsigned char data_006b48e4;
extern std::uint32_t audio_backend_channel_count_006b48dc;
extern std::uint16_t audio_voice_limit_006b48da;
}
