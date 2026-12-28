// Host audio platform adapter (interim). The original adapter
// (runs/443-audio-device-capabilities/platform_audio_443.cpp) binds
// DirectSoundCreate directly. The approved audio replacement backend is
// OpenAL/FAudio and is not implemented yet, while the original voice/codec
// chain (0059c080 selector, 3DNow! bodies) is deferred, so a live DirectSound
// device would start the mixer thread over unavailable decoders.
//
// This adapter reports DSERR_NODRIVER (0x88780078). The recovered original
// maps that to -10 in audio_probe_capabilities_0058e650, which propagates
// through application_audio_backend_initialize_0058a4f0 and
// application_audio_query_config_00565680, so
// application_audio_probe_initialize_004a66b0 takes its original
// no-audio-device path: no device, no mixer thread, no audio pool. The game
// runs silent exactly as the original does on a machine without a sound
// driver. Window queries keep their real OS behavior.
#include <cstdint>

extern "C" void* __stdcall GetForegroundWindow();
extern "C" void* __stdcall GetDesktopWindow();

namespace porsche {
std::int32_t __stdcall audio_direct_sound_create_00597f70(
    const void*, std::uint32_t* object, void*) {
    if (object) *object = 0;
    return static_cast<std::int32_t>(0x88780078u); // DSERR_NODRIVER
}
void* __stdcall audio_platform_foreground_window() { return ::GetForegroundWindow(); }
void* __stdcall audio_platform_desktop_window() { return ::GetDesktopWindow(); }
}
