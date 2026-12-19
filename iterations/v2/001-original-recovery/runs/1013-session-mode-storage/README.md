# Run1013: session mode storage

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: 1 mutations detected.

Split the existing [Run976](../976-startup-sim-frontier/README.md) mode word into a single [production owner](session_mode_1013.cpp) for Run1007. Do not combine with the old unsplit definition. The PE .data section starts at 005cb000 with 1c000 raw bytes and f6538 virtual bytes: 00606ae0 is loader-zero. Startup writes EDI and ESI at 00414dff and 00414e11; 0040baf0 reads the same DWORD.

Four pairs of values per optimization verify initial zero and full-width shared storage using the three relocated MOV instructions. Register setup and RETs are synthetic. Neither startup branching nor track selection is inferred from this storage check.
