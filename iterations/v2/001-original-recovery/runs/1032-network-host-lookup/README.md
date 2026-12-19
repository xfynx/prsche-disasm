# Run1032: network host lookup

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 003: 5 mutations detected.

One 467-byte body at `00583740..00583913` from the `005839d0` networking closure. It is self-contained apart from the already-admitted boundaries `00583920`, `005839a0`, `005836a0`, the heap functions `00531ca0`/`00531f90` (owned by the canonical `heap.cpp`), two RAS callback pointers and three winsock thunks. [Scope evidence](scope-evidence.json) pins every instruction, body hash, relocation and data consumer.

## Recovered behavior

Initializes the RAS library; when that succeeds it allocates a 0x19c-byte connection buffer, enumerates RAS connections, grows the buffer to the process size and enumerates again, then for each connection entry asks `RasGetProjectionInfoA` (0x8021) for the IP projection and copies the address text into the caller's output. It then frees the buffer, shuts the library down, disables autodial (twice when the first call did not return -1), calls `gethostname` and, when that succeeds and `gethostbyname` returns a 2/4 address list, copies the `inet_ntoa` text of the first address to the output. Returns the "address found" flag. `RET`, one stack argument.

## State ownership

Three new data owners: loader-zero `network_buffer_size_005deb60`, `network_enum_proc_006acff0` and `network_projection_proc_006acff4` (RAS proc pointers), plus the readonly binding name `005c1198`. Reused canonical `allocate_00531ca0`/`free_00531f90`; no duplicate heap storage.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 003 receipt](../../../../../local/experiments/v2-network-host-lookup-1032/003/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 5/5 mutations detected**. Four x87 control words cross 20 scenarios: RAS init success/failure, enum success/failure with 1-3 entries, projection returning success/error with both projection variants, gethostname failure, hostent type/length accepted or rejected, and registry returning -1. Each case compares ordered boundary calls with arguments, the whole arena and unknown bytes, used return, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Mutations cover the projection protocol, hostname length, shutdown gate, allocation size and enum count store. Attempt 001 failed compilation on `rep` string spellings; an `entry-stride` control was dropped after attempt 002 because the zero-filled buffer makes both strides read the same handle.

No startup or gameplay acceptance.
