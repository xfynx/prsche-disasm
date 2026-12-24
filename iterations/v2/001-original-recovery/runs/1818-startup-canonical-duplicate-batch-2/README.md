# Run1818: fix Run1551 caller ABI to canonical Run1011 provider

Chains Run1803 and updates Run1551 `startup_layer_004036f0_1551.hpp` and its
fixture stub to the canonical Run1011 full-width return ABI for
`track_segment_advance_004817d0` (`std::int32_t __fastcall`). The original
004036f0 body stores EAX into `self[0x10]` and later passes the full dword to
`0040eb20`, so the return is consumed as a 32-bit value; Run1803's short-return
unresolved symbol is removed.

Run1551 re-proof attempt 003:
`local/experiments/v2-startup-layer-4036f0-1551/003/receipt.json` PASS,
7/7 mutations detected; attempts 001-002 preserved.

## Measurement

Logs: `local/experiments/v2-startup-admission-1188/build-1818.log`,
`configure-1818.log`. Build dir `local/builds/v2/a1818`.

- vs `build-1794.log`: unresolved names 320 -> 320, references 441 -> 441,
  no new or closed names; compile errors 0; link reached.
- vs `build-1803.log`: unresolved names 321 -> 320, references 442 -> 441;
  closed `?track_segment_advance_004817d0@porsche@@YIFPAX0HHH@Z`; no new names;
  compile errors 0; link reached.
- Duplicates in `build-1818.log`: `LNK4006` 0, `LNK2005` 0, distinct duplicate
  symbols 0.
