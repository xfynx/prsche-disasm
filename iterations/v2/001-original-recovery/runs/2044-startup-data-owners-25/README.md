# Run2044: data pass plus five caller ABI alignments over Run2043

Chains Run2043 (156 unresolved names / 223 references) with `startup_data_corrected.cpp`:

- `data_005b36f0` and `data_005b3700` as exact 4-word read-only arrays `{0,1,2,3}` and `{1,0,3,2}` (Run2069 header extent; generator's generic 16-word fill was corrected to the actual 4-word tables);
- `data_005b3884` as the read-only `float` with raw bits `0x3b808081` (1/255);
- `data_006b0068` as the loader-zero `float` cell.

The build also picks up the committed Run1615/1616/1621/1622/1624 caller realignments: their old `__stdcall()` declarations of `sink_00420660/680/6a0/6c0/700` are gone (closing those five legacy linker spellings) and the corrected cdecl symbols `?sink_00420660..00420700@porsche@@YAIII@Z` are exposed until the already-proved Run2073-2077 bodies enter the next consolidation chain.

## Measurement against Run2043 (build-2044.log, local/builds/v2/a2044)

- compile errors 0, link reached, no executable
- unresolved names 156 -> **152**, references 223 -> **219**
- **9 closed**: the 4 data owners above plus the 5 legacy caller spellings `?sink_00420660..00420700@porsche@@YGIXZ`
- **5 newly listed**: corrected cdecl spellings `?sink_00420660@porsche@@YAIII@Z`, `?sink_00420680@...`, `?sink_004206a0@...`, `?sink_004206c0@...`, `?sink_00420700@...` (providers already committed in Runs2073-2077)
- duplicates: `LNK4006` **0**, `LNK2005` **0**
