# Run1874: consolidate 32 committed body packets

Chains Run1873 (366 names / 497 refs, 0 duplicates) and adds 32 committed body runs from the frontier: Runs1799-1802 (R), 1829-1844 (X/Y/Z/AA), 1847-1850 (AB), 1857-1864 (AD/AE). In-flight runs and AC/AG (committed after the CMake snapshot) are left for the next sweep.

## Measurement against Run1873 (build-1874.log, local/builds/v2/a1874)

- compile errors 0, link reached, no executable
- unresolved names 366 -> **392**, references 497 -> **510**
- **32 closed**, **58 newly listed**: 30 data names (`data_005b4748/4750`, `005cfef0`, `005cff18`, `005d05fc`, `0060c840..0060c88c`, `0060ca00/04`, `0060cb70`, `0060e4a0`, `00628b70`, `0065782c/30`, `00657d5c`) and 28 function names (the new bodies' unprovided callees)
- duplicates unchanged: `LNK4006` 0, `LNK2005` 0
