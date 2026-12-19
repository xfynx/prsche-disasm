# Run1005: session helper B tick

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: 8 mutations detected.

Followed [Run996](../996-startup-scene-leaves-closure/README.md) table 005b26b8 slot 0 to [0040ca20..0040ca78](scope-evidence.json), ECX=self, RET. Calls 0049af70, 0040b650 and 0040bfe0 with self+4 reloaded each time. Copies bytes d9d to d7d and d9c to d7c, then DWORD da0 to d90, reloading that pointer even between copies. Calls 0049fd30 with the final pointer. Caller cleans four stack words.

32 comparisons per optimization cover changed recipients, pointer/destination aliases, all ordered intermediate snapshots, whole arena, nonvolatile registers, stack and x87 state. The original does not consume any scalar child return. Controlled endpoints alone do not prove the four children.
