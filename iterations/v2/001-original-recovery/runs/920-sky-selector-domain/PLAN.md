# Run920 scope and handoff

- Owner: `sky_selector_920`; only Run920 and `local/experiments/v2-sky-selector-domain-920`. Coordinator owns composition, registry/build and publication.
- Scope: extend frozen Run917 selector across every valid type0..2/current-RC result; preserve frozen Runs917/918, all original calculations, blend body and canonical data owners.
- Proven: group0/index-1 reads word18 at005cf078; record18 at005cf180 aliases Run918 matrix+60 and yields `{2,0,0,0,0}`. Actual Run920 COFF imports that matrix and Run918 alone defines it. No storage is added and no clamp introduced.
- Evidence: [scope evidence](scope-evidence.json), [constrained source diff](source-diff.patch), [native fixture](native-fixture.cpp.in), [native config](native-config.json).
- Checks: exhaustive 65,536 low PRNG-word samples across three types, four RCs and three PCs, original helper execution, alias cases, full frozen blend regression, ABI and whole-state comparison; seven material controls.
- Attempts: 001 native PASS retained. Attempt002 tightens the preceding-index mutation to choose another valid record (rather than adjacent out-of-five backing), with unchanged production source. Authoritative attempt002 PASS: 4,729,440 comparisons, 7/7 controls; every receipt input/output rehashed.
- Hypotheses: none required for this complete valid selector domain. Lower PRNG producer, arbitrary invalid types/pointers, exception-enabled x87, concurrency and live rendering remain open transports/domains.
- Next: coordinator composes Run920 instead of the full Run917 TU, with unchanged Run918 matrix owner, then accepts reachable parent graph. Do not compile both Run917 and Run920 TUs.
