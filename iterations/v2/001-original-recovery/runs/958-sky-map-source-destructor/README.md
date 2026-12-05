# Run958: map-source destructor (PARTIAL)

PARTIAL packet for `0045c6a0..0045c782` (227B) from Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Source](sky_map_source_destructor_958.cpp), [declarations](sky_map_source_destructor_958.hpp), [native configuration](native-config.json).

## Established

- Complete 85-instruction transcription with the four direct call targets bound; two virtual calls through object vtables are transcribed verbatim.
- ABI: `ECX=self`, `EDX` unused, plain `RET`. It releases 15 child slots (+0x2c), three map slots (+0x88), `+0xf8`, `+0x74`, `+0x6c`, `+0x70`, calls a virtual slot on four objects at `+0x78`, and resets the vptr to `005b3e70`.
- Registry and `body_ranges`: no owner or overlap. No new storage.

## NOT established

- No native differential PASS. Attempts 001-013 are preserved; the fixture still faults when following object vtable state. Not admitted to any build.

## Next step

Debug the fixture's vtable transport (the fault shows a virtual call whose slot value is not the controlled endpoint) before claiming any proof.
