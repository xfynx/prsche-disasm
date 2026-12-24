# Run1856: alias-only TU (no-op; superseded by Run1873)

Chains Run1855 and adds `startup_data_aliases_final.cpp` containing only six `/alternatename` directives (no defined external symbols). The resulting object is never pulled out of the static library, so the directives never reach the link: measurement vs Run1855 is 372 -> 372 names, 505 -> 505 references (0 closed, 0 new), 0 duplicates.

Authoritative follow-up: Run1873 (`1873-startup-data-canonical-owners-2`) places the same six aliases in the full canonical data TU (which defines symbols referenced by the game), so the object is pulled in; Run1578 is wired to that TU. This run is preserved as a documented no-op attempt.
