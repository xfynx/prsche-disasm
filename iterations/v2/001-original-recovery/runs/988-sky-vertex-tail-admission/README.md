# Run988: sky vertex tail admission

Admits Run968 (`tiny_leaves_8_968.cpp`, providing `tiny_round_005a737c`) and Run984 (`sky_vertex_tail_closure_984.cpp`) on top of Run983 to close both newly exposed sky-vertex linker symbols with zero new unresolved externals. Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Build configuration](build-config.json), [CMake extension](CMakeLists.txt), [build metadata](build-001.json), [validation](validation.json).

## Measured result

Configure attempt001, build attempt001: **560 compiled sources** (`558 -> 560`).

- **Closed (2 names / 2 references)**:
  - `?sky_vertex_child_0045ee80@porsche@@YIXPAX0I@Z` (`0045ee80`)
  - `?sky_vertex_column_child_005a1f55@porsche@@YANN@Z` (`005a1f55`)
- **No new frontier name**.
- Frontier: 37/38 -> **35 unresolved names / 36 references**; 35 kept. Zero compile errors, zero `LNK2005` duplicate symbols, no executable.

## Boundaries

Compilation and frontier measurement only; native differential proofs for the admitted bodies remain in their respective accepted standalone runs (`930`, `968`, `984`). No startup, renderer, or gameplay acceptance.
