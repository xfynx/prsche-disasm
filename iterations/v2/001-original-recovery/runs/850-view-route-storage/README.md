# Run850 route registry and camera storage

Porsche.exe 0040f258..0040f265 indexes 005e8c00 with the count at 005e8bfc
and increments the count. The next table starts at 005e8c24. These 40 bytes
lie beyond the raw .data extent in the loader-zeroed tail. Run693 owned the
nine pointer slots. The audio reset (004a6e30) and FE reset (00413ea0)
expected the count and slots in one dword array. All three now share the
10-word definition. The proof covers valid slot indices 0 through 8 at the
tested endpoints and interior index. Behavior past the table remains open.

This TU only owns `application_audio_source_storage_005e8bfc`. The bodies
004640b0/00467740/00468fb0 and the cells 005cf584, 005cf5d8, 005cf760,
00619800, 00627e80, 0062814c and 0061976c are owned by Run693
(`application_view_lifecycle_693.cpp`), which is a source of this native
proof. 004640b0 writes row one of the Run849 table at 005cf610 (the original
005cf620 vector); Run849 owns that table.

Native attempt 004 passed with 130 original comparisons per optimization (003
was the intermediate proof taken before the Run693 camera-vector change). The wrong-preset-row and count-clobber controls
still diverge. Live scene and audio device behavior remain open.
