# Run1010: session player selection

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: 6 mutations detected.

Run1007 calls [00473330..00473411](session_player_selection_1010.cpp) with ECX=player+8, a position and optional output pointer, RET8. It checks the cached leaf at +2c or refreshes via the existing service root and quadtree routines. For type-one entries accepted by virtual +c, virtual +4 supplies a position. It compares Y difference with 005b38ec (3.5) and the best distance using original x87 status bits. The selected object goes to the optional output and its +a word to AX; failure returns AX zero.

64 comparisons per optimization cover cache states, null and empty lists, callback rejection, nonmatching kinds, ties, threshold neighbors, nonfinite heights and optional output. Quadtree and object endpoints remain controlled; no claim about live track geometry.
