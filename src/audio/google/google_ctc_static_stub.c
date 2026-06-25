#include <rtos/symbol.h>
#include "google_ctc_audio_processing.h"

// Dummy DSO handle to satisfy the linker when linking libstdc++
// without full C++ runtime support enabled in the OS.
void *__dso_handle = 0;

// Force linking and export C API symbols of Google CTC
EXPORT_SYMBOL(GoogleCtcAudioProcessingCreateWithConfig);
EXPORT_SYMBOL(GoogleCtcAudioProcessingProcess);
EXPORT_SYMBOL(GoogleCtcAudioProcessingFree);
