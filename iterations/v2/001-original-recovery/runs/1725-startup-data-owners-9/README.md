# Run1725: ninth data pass (fixed `extern const float` definitions)

Chains Run1724 and adds `startup_data_corrected.cpp` generated from `build-1724.log` with the fixed generator: `const float` cells (`3MB`) are now defined `extern const float name = <float>f;` (external linkage, proper bit pattern from the PE bytes); strings remain `extern const char name[] = "..."`, `_KA`/`_KB` supported.

## Measurement against Run1724 (build-1725.log, local/builds/v2/a1725)

- compile errors 0, link reached, no executable
- unresolved names 355 -> **298**, references 441 -> **375**; **57 closed, 0 new** (all `3MB` const-float cells closed)
- duplicates unchanged: `LNK4006` 33, `LNK2005` 16
