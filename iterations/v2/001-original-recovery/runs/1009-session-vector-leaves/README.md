# Run1009: session vector and field helpers

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: 8 mutations detected.

Run1006/1007/1008 direct calls led to eight indexed bodies. [Source](session_vector_leaves_1009.cpp) retains signed counts and actual x87 instruction order. 00532300 and 00532330 advance their source via EAX returned by 0056e660 and 0056e6aa. Each leaf reads all three components before writing; the offset vector stays fixed. 00532360 instead stores each scaled component before reading the next. 00532970 normalizes into a temporary via 005328d0 then scales one vector. 00403450 reads the pair at [self+58]+8*index in two ordered transfers, RET8. 00493960 returns (field 4ec + field 4e4) * 0.5 in ST0, using the existing half scalar.

Attempt 001 printed PASS but the executable exited with the printf result. With explicit return zero, 256 comparisons per optimization cover counts, overlap, non-finite inputs, four x87 modes, whole memory, advanced source pointers and extended ST0. Normalization is controlled; its real algorithm is not re-proved.
