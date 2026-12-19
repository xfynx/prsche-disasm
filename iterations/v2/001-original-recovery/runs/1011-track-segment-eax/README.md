# Run1011: track segment return width

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: 6 mutations detected.

Run849 covered AX at 004817d0 because 0046337c stores AX and 00463383 sign-extends AX. Session calls at 0040b968, 0040c246 and 0040c6ac compare or index with full EAX. All three original RET12 exits produce full-width results: boundary at 004818dc, original segment at 004818e8, clamped segment at 004818f6. This replacement of [Run849](../849-view-route-direction/README.md) widens the provider and narrows explicitly only at the older route consumer. The other functions and data owners are retained.

The fixture repeats the original 48 cases per optimization and adds seven full-register cases with segments beyond signed and unsigned 16-bit range. Attempt 001 passed but the in-region mutation anchor actually exercised invalid-region rejection. Attempt 002 retains that control under its correct name and adds a distinct clamp-path truncation. Bounded valid region graphs only; no live driving claim.
