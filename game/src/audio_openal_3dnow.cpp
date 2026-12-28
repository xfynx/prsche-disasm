#include <windows.h>

namespace porsche {
// Minimal OpenAL backend replacing the deferred 3DNow! voice callbacks.
// These are void functions; they must not crash. Full voice processing is
// deferred, but audio init no longer dereferences a null pointer.
void audio_voice_callback_0059cd70() {}
void audio_voice_callback_0059d040() {}
void audio_voice_stream_init_0059c080(unsigned int, unsigned int, unsigned int) {}
}
