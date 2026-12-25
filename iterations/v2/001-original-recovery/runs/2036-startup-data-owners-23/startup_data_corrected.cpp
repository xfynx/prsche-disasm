// Corrected bulk data pass v2: aliases, scalar/pointer/string definitions.
#include <cstdint>
#include "porsche/application_heap_state.hpp"

#pragma comment(linker, "/alternatename:?audio_backend_channel_count_006b49a4@porsche@@3FA=?audio_backend_channel_count_006b49a4@porsche@@3AAFA")
#pragma comment(linker, "/alternatename:?network_host_lookup_00583740@porsche@@YAHPBD@Z=?network_read_local_address_00583740@porsche@@YAIPAD@Z")
#pragma comment(linker, "/alternatename:?startup_block_00606af0@porsche@@3UStartupRegion_1996@1@A=?startup_block_00606af0@porsche@@3UStartupRegion_1641@1@A")
#pragma comment(linker, "/alternatename:?startup_vtable_callee_00440940@porsche@@YIXPAX00@Z=?startup_vtable_callee_00440940@porsche@@YIXPAX00H@Z")
#pragma comment(linker, "/alternatename:?view_slot_delta_00627f48@porsche@@3PAGA=?view_slot_delta_00627f48@porsche@@3GA")
#pragma comment(linker, "/alternatename:?application_player_object_table_005e8b34@porsche@@3PAXA=?application_player_object_table_005e8b34@porsche@@3PAIA")
#pragma comment(linker, "/alternatename:?data_00627f43@porsche@@3PAEA=?data_00627f43@porsche@@3EA")
#pragma comment(linker, "/alternatename:?startup_flag_005cc818@porsche@@3IA=?startup_flags_005cc818@porsche@@3UStartupFlags_1641@1@A")
#include <windows.h>
namespace porsche {
extern std::uint16_t data_005cf5bc[14] = { 0, 0, 2, 0, 5, 0, 2, 514, 514, 514, 514, 2, 0, 0 };
extern std::uint16_t data_00658294[16384] = {};
extern std::uint32_t network_udp_descriptor_005df6b0[24] = { 0x005d07c0u, 0x0e48fce0u, 0x11cffa91u, 0xa000bba8u, 0x488a00c9u, 0x00560530u, 0x00587650u, 0x00560550u, 0x00587860u, 0x005605f0u, 0x00560600u, 0x00560610u, 0x00560620u, 0x00560650u, 0x00560660u, 0x00560730u, 0x00560790u, 0x005878f0u, 0x00587910u, 0x00587930u, 0x00587950u, 0x005879e0u, 0x00587ad0u, 0x00587ba0u };
extern std::uint32_t network_ipx_descriptor_005df710[24] = { 0x005d07c4u, 0x121ec2e0u, 0x11cf499eu, 0x20001cadu, 0x3fbdd3afu, 0x00587600u, 0x00587650u, 0x00560840u, 0x00587860u, 0x00560910u, 0x00560920u, 0x00560940u, 0x00560950u, 0x00560980u, 0x00560990u, 0x00560a10u, 0x00560a70u, 0x005878f0u, 0x00587910u, 0x00587930u, 0x00587950u, 0x005879e0u, 0x00587ad0u, 0x00587ba0u };
void (__stdcall* message_box_a_import_005b2270)(void*, const char*, const char*, std::uint32_t) = reinterpret_cast<void (__stdcall*)(void*, const char*, const char*, std::uint32_t)>(&::MessageBoxA);
}

#pragma comment(linker, "/alternatename:?data_00627ed8@porsche@@3PAIA=?data_00627ed8@porsche@@3MA")
#pragma comment(linker, "/alternatename:?sky_effect_c_fifteen_005b243c@porsche@@3MA=?sky_effect_c_fifteen_005b243c@porsche@@3MB")
#pragma comment(linker, "/alternatename:?startup_slot_limit_005b3c9c@porsche@@3MA=?startup_slot_limit_005b3c9c@porsche@@3MB")

namespace porsche {
unsigned char data_005cd1e4 = 0x1;
extern char data_005cd2a8[7] = { 37, 115, 46, 116, 112, 103, 0 };
extern char data_005cd2b0[8] = { 46, 116, 112, 103, 0, 0, 0, 0 };
extern const char data_005cfbe0[] = "Failed to load the Skill Test because it is linear and it's scene index is 0!!";
extern const char data_005cfc30[] = "ERROR";
extern const char data_005cfc38[] = "Failed to load Skill Test:\x0a %s";
extern const char data_005cfc58[] = "_ST%d.scn";
extern const char data_005cfc64[] = "Failed to load Start/End File:\x0a %s";
extern const char data_005cfc88[] = "_FStart.scn";
extern const char data_005cfc94[] = "_BStart.scn";
extern const char data_005dd990[] = "%f,%f,%f";
std::uint32_t data_005e9400 = 0;
extern char data_0061108c[1024] = { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 };
std::uint32_t* data_00627eb8 = nullptr;
float data_00627ed8 = 0.0f;
std::uint32_t* data_00627edc = nullptr;
short* data_00627f3e = nullptr;
unsigned char* data_00627f41 = nullptr;
short* data_00627f46 = nullptr;
unsigned char data_006b499d = 0;
extern unsigned int jump_table_0044ecf4[4] = { 4517009, 4517009, 4517020, 4517095 };
extern const char perfstats_statdata_path_005bb948[] = "PerfStats\\StatData";
extern const char stream_err_isendofstream_handle_005bde98[] = "STREAM_isendofstream - invalid stream handle\x0a";
extern const char vmm_cpglocked_name_005bb938[] = "VMM\\cpgLocked";
}
