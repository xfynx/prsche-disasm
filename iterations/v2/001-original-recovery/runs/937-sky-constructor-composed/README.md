# Run937: sky constructor composed

Recomposes the sky constructor parent `0045adf0` (Run935) with four of its children now linked as **real recovered bodies** from Run936 instead of fixture endpoints: `0045fae0`, `00460c60`, `00460d40` and `0045e640`. Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Source](sky_constructor_composed_937.cpp), [declarations](sky_constructor_composed_937.hpp), [native configuration](native-config.json), [validation](validation.json).

## Result

Authoritative attempt009 PASS: **64 original/C++ comparisons** (8 descriptor scenarios at four x87 control words, `/Od` and `/O2`) and **4/4 material controls**. The whole 64 KiB arena, ordered endpoint-call log, x87 raw result/status/control word, stack balance and nonvolatile registers agree.

This also corrects two endpoint inaccuracies of Run935's fixture: `00460d40` returns an `int` whose value the parent branches on, and `00460c60` forwards a text pointer. Both are now the real bodies.

## Boundaries

The remaining 15 direct callees stay logged endpoints, each with its own earlier proof domain. The two children of the newly real bodies (`00460b50`, `00556690`) remain endpoints. Bounded fixture state, threads, exception-enabled x87 and runtime admission stay outside this packet. No registry, CMake or shared-build change.

Preserved attempts: 001-006 (include/rename/offset fixes), 007 (immaterial control), 008 (two more immaterial controls); attempt009 is authoritative.
