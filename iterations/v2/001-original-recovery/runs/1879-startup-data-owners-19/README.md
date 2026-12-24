# Run1879: data owner and Kernel32 IAT slot for Run1878 frontier

Chains Run1878 and adds `startup_data_corrected.cpp`:
- defines `data_00657da0` (`uint32_t`, loader-zero) from the Run1878 frontier;
- reconstructs the IAT function-pointer cell `global_memory_status_005b2140` as `void (__stdcall*)(void*) = &::GlobalMemoryStatus` (`windows.h`, exact mangled name `?global_memory_status_005b2140@porsche@@3P6GXPAX@ZA`).

## Measurement against Run1878 (build-1879.log, local/builds/v2/a1879)

- compile errors 0, link reached, no executable
- unresolved names 336 -> **334**, references 442 -> **440**; **2 closed, 0 new**
- duplicates unchanged: `LNK4006` 0, `LNK2005` 0
