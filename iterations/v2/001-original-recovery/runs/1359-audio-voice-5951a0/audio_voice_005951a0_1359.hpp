// Porsche.exe SHA256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once
#include <cstdint>
#include "porsche/files.hpp"
#include "porsche/heap.hpp"
#include "porsche/file_device.hpp"
#include "porsche/file_worker.hpp"
#include "porsche/file_wait.hpp"
#include "porsche/fe_stream.hpp"
namespace porsche {
extern std::uint32_t render_descriptor_flags_005deb60;
extern std::uint32_t timer_rate_005deb48;
extern std::uint32_t audio_voice_serial_005e2e50;
extern std::uint32_t startup_network_timeout_005df6a8;
extern const char audio_packet_buffer_tag_005c156c[];
extern const char source_file_llpacket_005c1714[];
extern const char diagnostic_packet_timeout_005c1544[];
std::uint32_t __cdecl audio_voice_key_00595580(IoNode*, std::uint32_t);
extern unsigned char audio_voice_callback_005955a0[];
extern IoList network_callbacks_list_006b7d20;
extern IoList network_callbacks_list_006b7d00;
std::uint32_t __cdecl audio_probe_clock_0053c2e0();
std::uint32_t __cdecl tiny_bswap_00595560(std::uint32_t);
std::uint32_t __cdecl file_pump_wait_00536770(std::uint32_t);
void __cdecl file_sleep_ms_0055f750(std::uint32_t);
std::uint32_t __cdecl audio_voice_create_005951a0(void* voice, void* format, std::uint32_t length, std::uint32_t mask);
}
