# Run1000: sky and session link wiring

Adds three unchanged sources from [Run995](../995-sky-effect-c-closure/README.md) and [Run996 Group 2](../996-startup-scene-leaves-closure/README.md) to the [Run999](../999-audio-wrapper-link-admission/README.md) Win32 build. No implementation or registry entry changed.

Attempt `001` compiled **583 sources** (up from 580). It resolved the sky effect C constructor `0045bf80` and the session B tick `004058a0`. The corresponding unresolved names are now the sky effect C vtable `005b3eb8` and session helper B tick `0040ca20`. The frontier remains **26 names / 28 references**. There were no compile or duplicate-symbol errors, and no executable was produced.

The [audit](validation.json) verifies the [build record](build-001.json), 1,424 source pins, and unique COFF ownership for the two entry points and six companion definitions. It reused 304 native comparisons and 22 detected mutations across the two standalone packets; the Run996 receipt includes Group 1, which was already linked. No startup, rendering, or gameplay check was run.
