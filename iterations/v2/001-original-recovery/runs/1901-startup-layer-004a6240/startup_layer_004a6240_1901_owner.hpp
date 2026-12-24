// Owner declarations for Run1901 (startup layer 004a6240).
// Requested exact spelling in build-1855.log:
//   ?sink_004a6240@porsche@@YAII@Z
//   (unsigned int __cdecl porsche::sink_004a6240(unsigned int))
// matches the 35-byte body: cdecl one stack argument; allocates a 0x20-byte
// local request, calls 004af8d0 with its address, copies the argument from
// [esp+0x28] to local+0x18 ([esp+0x20] after the second push), calls
// 004b05a0 with the local address, cleans 0x28 and returns through a plain
// ret; return EAX is the value left by 004b05a0.
// No canonical porsche/ declaration exists for this VA; no data cells.
// Callees reuse the canonical Run790 provider declarations
// (sim_audio_queue_790.hpp; admitted object symbols):
//   004af8d0  ?audio_queue_request_init_004af8d0@porsche@@YAXPAUAudioQueueRequest00656b00@1@@Z
//             void __cdecl audio_queue_request_init_004af8d0(
//                 struct AudioQueueRequest00656b00* req)
//   004b05a0  ?audio_queue_enqueue_004b05a0@porsche@@YAHPAUAudioQueueRequest00656b00@1@@Z
//             int __cdecl audio_queue_enqueue_004b05a0(
//                 struct AudioQueueRequest00656b00* req)
// The struct is forward-declared only to produce the exact pointer mangling;
// its full 0x20-byte layout is defined by Run790 and the proof fixture.
// No data-cell owner conflict.
#pragma once
#include <cstdint>
namespace porsche {
struct AudioQueueRequest00656b00;
void __cdecl audio_queue_request_init_004af8d0(AudioQueueRequest00656b00* req);
std::int32_t __cdecl audio_queue_enqueue_004b05a0(
    AudioQueueRequest00656b00* req);
}
