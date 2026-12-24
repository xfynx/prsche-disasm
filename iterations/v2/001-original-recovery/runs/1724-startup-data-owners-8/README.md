# Run1724: eighth data pass (no-op; generator bug found)

Chains Run1723 and adds a data TU generated from `build-1723.log` with extended `_KA`/`_KB` types. Measured against Run1723: **355 -> 355 names, 0 closed, 0 new**; no compile errors, duplicates unchanged (33 + 16).

Cause: the generator defined `const float` (`3MB`) cells without `extern` (internal linkage, invisible to the linker) and emitted their bit patterns as integer hex. Fixed in `make-data-owners-corrected2.py`; the authoritative re-run is Run1725, which chains Run1724.
