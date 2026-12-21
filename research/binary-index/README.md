# Индекс оригинальных бинарников

Run1316: [audio voice-node callback](supplemental/audio-voice-nodes.jsonl) adds omitted
`0059a200..0059a2ee` (239B, first RET, 91 instructions) against SHA-checked raw PE bytes.
Ghidra indexes the entry only as the data label `LAB_0059a200`; the single incoming
reference is the callback immediate stored at `0059a336` by `0059a330`. Native proof is in
[Run1316](../../iterations/v2/001-original-recovery/runs/1316-audio-voice-node-59a200/README.md).
The automatic function inventory is unchanged.

Runs909/910 supplement four label-only sky vtable entries with complete raw CFGs: [parameter methods](../../iterations/v2/001-original-recovery/runs/909-sky-level-update-slots/original-index-supplement.json) `0045b520`/`0045bf00` retain both RET exits; [render methods](../../iterations/v2/001-original-recovery/runs/910-sky-level-render-slots/original-index-supplement.json) `0045b380`/`0045bd40` retain all branch targets and RET8 operands. These standalone supplements do not rewrite the automatic function inventory.

Run584 adds the [complete71-byte raw CFG supplement](../../iterations/v2/001-original-recovery/runs/583-render-driver-x87/original-index-supplement.json)
for missing540500. Both RETs, exact bytes and canonical data bindings are pinned;
production instructions match after four relocation normalizations. Registry
body_ranges preserve540500..540546 for future overlap checks.

Run582 adds [complete raw CFG supplements](../../iterations/v2/001-original-recovery/runs/581-render-driver-state/original-index-supplement.json)
for callback00540550/49B and00540590/41B, which the main Ghidra inventory missed.
Their relocation-table provenance, all exits and exact bytes are pinned. Registry
body_ranges retain their occupied intervals for future interior-overlap checks.

Run557: [pan/weight511B](../../iterations/v2/001-original-recovery/runs/555-audio-backend-finalize/scope-evidence.json)
and [lifecycle479B](../../iterations/v2/001-original-recovery/runs/556-application-audio-lifecycle/scope-evidence.json)
pin actual6b181f preceding-byte access/1025Bloaderzero and4B655d30. [Intake](../../iterations/v2/001-original-recovery/runs/557-audio-lifecycle-integration/README.md)
keeps4ae010PARTIAL:realdescriptor22/23 unwritten yet copied,while16/17 arewritten;
five true stream/callback frontiers remain. No opaque-local initialization.

Run554: [six coded-audio bodies](../../iterations/v2/001-original-recovery/runs/552-audio-adpcm-kernel/translation-evidence.json)
and [LPC/PRNG evidence](../../iterations/v2/001-original-recovery/runs/553-audio-resampler-kernel/scope-evidence.json)
pin4037B/1220Breadonly with original0.5gain and exactstaticx87 source. [Intake](../../iterations/v2/001-original-recovery/runs/554-audio-kernel-integration/README.md)
accepts bounded native kernels/independentPRNG proof with canonicalftol/threadstate;
realstream/liveTLS/audio and fullstartup remain open.

Run551: [diagnostic116B](../../iterations/v2/001-original-recovery/runs/549-render-diagnostic/scope-evidence.json)
and [codec caller supplement](../../iterations/v2/001-original-recovery/runs/550-audio-codec-frontier/original-index-supplement.json)
pin rawvararg/device consumers and597e30/59c1e0/59b6901014B;59c1e0 full378B has
twoRET exits before6NOP/59c360. [Intake](../../iterations/v2/001-original-recovery/runs/551-diagnostic-codec-integration/README.md)
accepts bounded canonicalcomposition/transport; ADPCM59a910/resampler597810 remain
unrecovered algorithms, no guessed codec or duplicated state.

Run548 [integrates546](../../iterations/v2/001-original-recovery/runs/548-resource-allocation-integration/README.md)
with explicit heap-slot569a70 external-binding and diagnostic55ec50 frontiers.
ExistingVirtualAllocCOFF identity matches originalIAT005b2144. No547 provider or
blocked executable is admitted; completeparent/liveallocation remain unaccepted.

Run546: [arena/allocation/insertion evidence](../../iterations/v2/001-original-recovery/runs/546-render-resource-allocation/scope-evidence.json)
pins six original bodies608B/207B data and derived sentinel read ordering.
[Independent native packet](../../iterations/v2/001-original-recovery/runs/546-render-resource-allocation/README.md)
passes22066comparisons/30mutations; gameintegration awaits accepted569a70 export
and preserves real diagnostic0055ec50 frontier. No currentgame/registry acceptance.

Run545: [3DNow nibble evidence](../../iterations/v2/001-original-recovery/runs/541-audio-nibble-3dnow/scope-evidence.json)
pins full0059a730201B,504selector/534/538callers and existing512 window/LUT/tail
owners. [Intake](../../iterations/v2/001-original-recovery/runs/545-audio-nibble-3dnow-integration/README.md)
accepts bounded pinnedAthlon emulation with per-image retainedCOFF proof; nativeAMD
hardware and live producers remain open. No new data owner.

Run544: [slot-reset evidence](../../iterations/v2/001-original-recovery/runs/543-render-slot-reset/scope-evidence.json)
pins555330/555390/555400245B and six sparse loaderzero DWORDs24B, existing
canonical slots/total/export ownership and originalVirtualFree import005b2148.
[Intake](../../iterations/v2/001-original-recovery/runs/544-render-reset-audio-integration/README.md)
accepts bounded native reset composition; live allocation/device effects stay open.

Run542: [texture cleanup/reader evidence](../../iterations/v2/001-original-recovery/runs/540-render-texture-cleanup-reader/scope-evidence.json)
pins554cc0/170B and56e290/24B, complete callers, singleton heap-free ownership,
exact4B loaderzero count and78B strings. [Intake](../../iterations/v2/001-original-recovery/runs/542-texture-cleanup-integration/README.md)
accepts bounded native/actual537 composition; live resource lifecycle stays open.

Run539: [resource table/descriptor evidence](../../iterations/v2/001-original-recovery/runs/537-render-resource-descriptor-cleanup/original-state.json)
and [continuation505B](../../iterations/v2/001-original-recovery/runs/538-audio-nibble-continuation/scope-evidence.json)
pin full original consumers, normal32-slot bounds and decoder stack history prefix.
[Stage producer follow-up](../../iterations/v2/001-original-recovery/runs/539-resource-continuation-integration/stage-producer-followup.json)
narrows direct-call flags; factory inputs and global stage bounds remain unproved.

Run535: [processor RET/CFG supplement](../../iterations/v2/001-original-recovery/runs/534-audio-nibble-process/original-index-supplement.json)
and [resource-node bodies/references](../../iterations/v2/001-original-recovery/runs/536-render-resource-nodes/original-bodies.json)
pin complete original ranges and caller/child ABI before integration.
[Intake535](../../iterations/v2/001-original-recovery/runs/535-resource-processor-integration/README.md)
retains partial querylocal domains for535bc0/535d80; no stage-validity inference.

Run528: [small fallback/timed callback supplement](../../iterations/v2/001-original-recovery/runs/528-render-library-lifecycle/index-supplement.json)
pins omitted574f80/574f90/5756c0 full raw bodies, original consumers and RET extents.
[Run532](../../iterations/v2/001-original-recovery/runs/532-library-dsp-integration/README.md)
accepts bounded library/cache proof and a native-fallback loader replacement.


Run511: [driver getter supplement](../../iterations/v2/001-original-recovery/runs/511-render-surface-init/original-index-supplement.json)
records omitted00556d00 full27B/RET8 and both driver-table references.
[Run514](../../iterations/v2/001-original-recovery/runs/514-surface-init-integration/README.md)
accepts bounded initializer/getter proof; real driver construction remains open.


Run504: [coded-audio entry supplement](../../iterations/v2/001-original-recovery/runs/504-audio-coded-constructors/original-index-supplement.json)
records six omitted constructor/getter bodies and their original caller ABI.
Run508: [transport supplement](../../iterations/v2/001-original-recovery/runs/508-audio-stream-producer-lifecycle/original-transport-supplement.json)
records raw noarg callback dispatch/used-return contracts. [Run509](../../iterations/v2/001-original-recovery/runs/509-coded-matrix-stream-query-integration/README.md)
integrates bounded native proof; decoder/runtime producers remain open.


Run501: [omitted PCM stream callback](../../iterations/v2/001-original-recovery/runs/501-audio-pcm-stream-lookup/original-index-supplement.json)
records full0059ca50/245B through both returns and exact slot-table bounds.
[Run502](../../iterations/v2/001-original-recovery/runs/502-stream-surface-3dnow-integration/README.md)
integrates bounded native proof; runtime buffer delivery remains a separate consumer.


Run493: [PCM callback/getter supplement](../../iterations/v2/001-original-recovery/runs/493-audio-pcm-constructors/original-index-supplement.json)
adds omitted00597b50 complete8B/RET/ABI. [Run500](../../iterations/v2/001-original-recovery/runs/500-render-pcm-file-integration/README.md)
integrates its bounded native packet; main generated indexes remain unchanged.


Run488: [callback original index](../../iterations/v2/001-original-recovery/runs/488-network-callback-drain/original-index.json)
supplements omitted005602f0/00560310 with full raw bodies, callers and ABI before
implementation. [Run491](../../iterations/v2/001-original-recovery/runs/491-callback-pixel-pcm-integration/README.md)
accepts the bounded callback/pixel/PCM batch; live producers remain unverified.


Run464: [omitted audio scheduler/no-op callbacks](supplemental/audio-probe-464.jsonl)
records00565930 (8B) and00565940 (1B), raw SHA/instructions/ABI and index gaps.
[Run465](../../iterations/v2/001-original-recovery/runs/465-audio-device-mix-integration/README.md)
accepts bounded native semantics; no-op RET0 encoding is not original C3 identity.

Run460: [omitted audio thread worker](supplemental/audio-thread-460.jsonl) records
0058f880..0058f8d6 (87B), raw SHA, complete CFG/RET4 and the original thread-start
reference. Main generated indexes remain unchanged. [Run459 acceptance](../../iterations/v2/001-original-recovery/runs/459-audio-release-thread-integration/README.md)
includes bounded native proof; live threading and callback producers remain open.

Run411: [modem callback original index](../../iterations/v2/001-original-recovery/runs/411-modem-callback/original-index.json)
records omitted0055df80 through completeRET24, original629B, dispatch tables and
four related bodies. [Run413](../../iterations/v2/001-original-recovery/runs/413-modem-completion-integration/README.md)
integrates the bounded proof; opaque callback status remains PARTIAL.

Open-Unleashed: [metadata cross-reference](supplemental/open-unleashed-crossref.jsonl)
and [source validation](supplemental/open-unleashed-crossref-validation.json) provide
14,868 pinned file/line/address references. This is external navigation, not original
semantic proof; [usage and boundaries](../../docs/research/open-unleashed-usage-2026-10-25.md).

PR #26: [intake and scoped address comparisons](../../docs/research/pr26-integration-review-2026-10-29.md)
add keyboard, object and launch/barrier recorders. Read/inferred algorithms and
gated experiments remain separate from accepted C++ recovery.

PR #25: [original-function evidence map](pr25-evidence.json) links SIM/collision
recorders and fixed-snapshot source addresses useful for C++ recovery. These are
reviewed external Unicorn fixtures, not accepted game implementations; module hashes,
asset differences and excluded domains must remain explicit.

Run399: [transport callback navigation](../../iterations/v2/001-original-recovery/runs/399-network-descriptor-ownership/README.md)
records five original callback tables and46 raw closed-RET navigation candidates,
including omitted registry enumeration00580140. Evidence-only: no accepted callback
provider, inferred table capacity or automatic global function-count increase.

Run387: [startup-diagnostic-387.jsonl](supplemental/startup-diagnostic-387.jsonl)
adds omitted0059fbc0..0059fc1c (93B/fullRET), rawPE/SHA, callers andstate evidence.
388 integrates its actualhostpointer; terminal0059fc20 remains unrecovered.

Run1112: [transform-dispatch-kernels.jsonl](supplemental/transform-dispatch-kernels.jsonl)
adds 16 dispatch-table kernels of0055a930 (00559b70..0055a8a0) omitted from the
automatic index, each a linear sweep to its first RET against SHA-checked raw PE bytes.
The eight005b*kernels are not supplemented: Ghidra's625-byte005b0fce body spans them,
so their boundaries need separate analysis. Analysis (2026-12-20): each 005b* block
ends with a `jmp` exactly at the next linker symbol, so they are internal labels of
the single 005b0fce function, not separate kernels - only 005b0fce needs recovery.
Semantics require native comparison.

Run368: [mouse-callbacks-368.jsonl](supplemental/mouse-callbacks-368.jsonl) adds
omitted00537020 completeRET24 and005370b0 exit against SHA-checked raw PE bytes.
Native callback/typed-window ABI and exact wheel arithmetic are accepted in
[Run370](../../iterations/v2/001-original-recovery/runs/370-input-startup-integration/README.md).

Run366: [frame-callbacks-366.jsonl](supplemental/frame-callbacks-366.jsonl) indexes
three omitted complete callbacks00572640/70/80 and raw6B JMP[005debe8]005727b0.
All indexed bytes equal the SHA-checked PE. Native proof/counts and limits are in
[Run366](../../iterations/v2/001-original-recovery/runs/366-frame-init/README.md);
the JMP reader is navigation/oracle only, not a new C++ provider.

Run352 navigation: [diagnostic-mono-callback-352.jsonl](supplemental/diagnostic-mono-callback-352.jsonl)
adds omitted00592ac0..00592b56 (151 raw PE bytes, fullRET). Exact indexed
instructions match SHA-checked original bytes. Default mono dispatch is off;
PRINT_DEVICE can enable it. This is evidence, not host-display acceptance.

Run327 supplemental navigation: [resource-open-callback-327.json](resource-open-callback-327.json)
records00561ce0..00561df3 (276B), exact PE SHA/decoded boundaries/call sites and
fresh REA325 missing-procedure evidence. It is evidence-only, not an accepted
implementation or transform-cell006ad750 provider; global counts are unchanged.

Обновлено 2026-10-03. **Перед реализацией поведения ищем свидетельства здесь.**
Исправление 2026-10-08: static/imports.jsonl теперь вычисляет IAT как
FirstThunk + ordinal_index*4, независимо от положения OriginalFirstThunk.
Исправлены 3751 адрес при сохранении всех 4217 записей/имён/порядка.
Свидетельства PE descriptor, SHA и исходных CALL —
[Run009 import-iat.json](../../iterations/v2/001-original-recovery/runs/009-file-events/import-iat.json).
Индексы — обычный текст под Git, доступный `rg` и всем исполнителям.
Правило закреплено в [AGENTS.md](../../AGENTS.md).

Run221 (2026-10-16): HIGHLOW scan for readonly scalar005b24a8 finds709 operand
sites; only683 occur in the indexed instruction spans. The26 coverage gaps are
recorded in [readonly-scalar-relocation-gaps.json](readonly-scalar-relocation-gaps.json).
Overlapping x86 decodes remain candidates; no function entry, instruction boundary,
address-taking absence or whole-program data ownership is inferred from them.

С 2026-10-08 полный корпус восстановления v2 (включая отдельный NE анализ)
находится в [research/v2/binaries](../v2/binaries), адресный каталог —
[source/catalog](../../iterations/v2/001-original-recovery/source/catalog/modules.json).
Прежний индекс ниже сохраняет PE строки/ссылки/call graph; каталог v2 ведёт
к листингам, данным и автоматическому псевдо-C всех 25 уникальных модулей.
`scripts/research/structure-v2.py --extract Porsche.exe --address 0x4b6660 --output local/experiments/v2-fe-stream/004b6660.c`
извлекает материал для восстановления; это ещё не подтверждённый C++.

Run010: trampoline 0x55f4f0..0x55f552 дополнен в manual-functions.jsonl;
SHA/RET4/priority/IAT — [thread-index.json](../../iterations/v2/001-original-recovery/runs/010-file-threads/thread-index.json).
Run012: Button callback 0x4119e0..0x411a40 дополнен по body SHA/двум RET.
Всего семь supplementary функций; полный каталог v2 содержит 36594 записи.

Run041: ещё 11 omitted window/registry bodies дополнены по SHA и полным RET bytes.
В manual-functions.jsonl теперь20 supplementary функций; общий каталог36607.
Адреса:53b040/230/260/290/2a0/2e0/870/8b0/8d0 и4b7150/4b76f0.
Индекс не доказывает готовность callees или запуск игры; текущая приёмка —
[Run041](../../iterations/v2/001-original-recovery/runs/041-startup-chain/README.md).

Run061: index дополнен ещё11 callback/CRT bodies (включая53b050/53b450), всего31,
общий каталог36618. Полные RET18 байты клавиатурных callbacks включены в SHA ranges.
Текущая приёмка — [Run061](../../iterations/v2/001-original-recovery/runs/061-startup-platform-integration/README.md).

Run078: каталог36 618/31 supplementary сохранён;200 full C++ functions и4 partial.
Приняты renderer settings/state, event queue, keyboard toggles и scheduler; источники VA/SHA,
original-x86 сравнения и явные границы — [Run078](../../iterations/v2/001-original-recovery/runs/078-shared-runtime-integration/README.md).
Общий оконный EXE проверяет линковку16 callback functions для27 регистраций; запуск игры ещё не доказан.

Run090: SHA-indexed shutdown callback0053bae0..0053baf9 (26bytes, полныйRET),
32 supplementary/36619 catalog entries;213 full+5 partial C++ consumers.
Полныйwindowstartup/cleanup/native-threadjoin реально выполнен (640×480,27handlers).
Источники/границы — [Run090](../../iterations/v2/001-original-recovery/runs/090-native-window-integration/README.md).
Игрового запуска ещё нет.

Run169: добавлены три полных omitted targets по исходному PE SHA/полным ranges/RET:
0048ad70..0048ae2b(188B,RET12),0048b340..0048b3b9(122B,RET12),
005a1056..005a105e(9B,noreturnfatal25 с исходным unreachableRET).
Всего40 supplementary/36627 catalog entries; Porsche.exe5812indexedentries.
Адреса/свидетельства —[Run169](../../iterations/v2/001-original-recovery/runs/169-vtable-output-integration/README.md).
430full+6partial C++ consumers; это не доказательство запуска игры.

## Покрытие

[coverage.json](coverage.json) сопоставляет пути и SHA256 с результатами анализа.
В дереве игры 26 файлов: 25 PE-путей соответствуют 24 уникальным бинарникам,
все имеют Ghidra-индексы. Две копии `voodoo2z.dll` учтены как алиасы.
`clcd16.dll` — отдельный 16-битный NE-модуль, PE-анализ его не покрывает.

Без повторного подсчёта алиасов: **36 510 функций, 169 794 связей вызова,
1 274 749 ссылок, 33 414 распознанных строк**. Неразрешённых косвенных вызовов:
17 049. Это автоанализ, а не доказательство полного распознавания кода или
восстановления поведения. Есть также драйверы, сторонние патчи и установщики;
наличие файла не доказывает его использование игрой.

Для экспорта из сохранённой базы `analysis_completion` оставлен
`unknown-cached-export`; флаги тайм-аута сохранены отдельно. `status: indexed`
означает наличие навигационных данных, не 100% реверса.

## Поиск перед правкой

1. Найди ресурс, строку, импорт или известный адрес **в нужном модуле**.
2. Проверь ссылки, содержащую функцию, её вызывающие и вызываемые функции.
3. Прочитай нужные ветки дизассемблерного текста. Имя `FUN_*`, предположительная
   сигнатура и отдельное смещение не доказывают назначение функции/поля.
4. Сохрани в отчёте запрос, модуль/SHA256, адреса, доказательства и гипотезы.

```powershell
py -3 scripts/research/query-binary-index.py --binary Porsche.exe --text '\.scn|\.fac|\.sim' --limit 10
py -3 scripts/research/query-binary-index.py --binary nfs5.exe --address 0x49c922 --disassemble --limit 40
rg -n -i 'FStart|BStart' research/binary-index/ghidra -g strings.jsonl
rg -n '0046d600' research/binary-index/ghidra/Porsche.exe-ddd748fdbe6d/calls.jsonl
```

Адрес — VA, не file offset/RVA. Поиск сверяет хеш локального оригинала, если
он доступен; устаревший индекс отвергается. Дизассемблирование требует локальный
бинарник и Python `capstone`. Поиск по тексту работает и без оригинальных файлов.
Проверенные точки входа: `_FStart.scn` → Porsche.exe `0x46d600`;
nfs5.exe `0x49c922` находится внутри `0x49c6c0`. Семантика требует дальнейшей проверки.

Если ссылка указывает на LAB без распознанной функции, после проверки покрытия
можно прочитать ограниченный диапазон с проверкой того же SHA256:
```powershell
py -3 scripts/research/inspect-pe-range.py --binary Porsche.exe --address 0x5b484c --size 24 --words
py -3 scripts/research/inspect-pe-range.py --binary Porsche.exe --address 0x485210 --size 0x50
```
Raw decode не определяет границы функций автоматически. Подтверждённые операции
и пропуски индекса записываются в отчёт; не подменяйте Ghidra-данные гипотезами.

## Состав

Supplementary callback records that Ghidra did not promote to functions are
SHA-guarded in `manual-functions.jsonl` and validated by
`scripts/research/v2_manual_index.py`.  The v2 inventory and catalog report
automatic analyzed functions separately from these supplementary records;
manual records carry no pseudo-C span.

- `static/binaries.jsonl`: пути, хеши, секции, image base, импорты/экспорты.
- `static/strings.jsonl`: строки с file offset/RVA/VA; возможен шум.
- `static/imports.jsonl`, `resources.jsonl`: IAT и каталоги PE-ресурсов.
- `static/functions.jsonl`, `calls.jsonl`: предварительные кандидаты/декодирование.
- `ghidra/<имя>-<SHA-prefix>/functions.jsonl`: границы функций, сигнатуры и источник.
- `references.jsonl`, `calls.jsonl`: адреса источника/назначения и функции-владельцы.
- `strings.jsonl`, `symbols.jsonl`: распознанные строки и символы, включая импорты.
- `unresolved-calls.jsonl`: косвенные вызовы без определённой цели.
- `metadata.json`: хеш, архитектура, блоки памяти, счётчики и состояние анализа.

Run110: omitted timer worker00565270..0056533e (207B) добавлен по push565135→call55f420,
непрерывным ASM bytes/RET и SHA. [Clock evidence](../../iterations/v2/001-original-recovery/runs/110-clock-worker-index/README.md)
показывает writer006b7c40 и GetTickCount IAT005b2080. Supplementary33 /catalog36620;
это навигация, C++/реальный producer ещё не принят. Pending WM_CLOSE check остаётся открытым.

## Воспроизведение

```powershell
py -3 scripts/research/index-binaries.py --game local/game --out research/binary-index/static
./scripts/research/index-ghidra.ps1
py -3 scripts/research/summarize-binary-index.py
py -3 scripts/research/test_index_binaries.py
```

Первый скрипт возвращает ненулевой код при непокрытом NE-модуле, сохраняя все
PE-индексы и явную запись пропуска. Повторный экспорт без анализа:
`./scripts/research/index-ghidra.ps1 -ExportOnly`.
`-OnlyBinary ISSkin.dll` обрабатывает один модуль; полный запуск включает скрытые
файлы. Лимит анализа — 120 секунд на файл; проверяй сводку покрытия.

`local/game` только читается. База Ghidra остаётся в
`local/experiments/binary-index-ghidra`, временные логи — в `local/reports`.
Оригинальные бинарники/ресурсы и база Ghidra не входят в этот каталог.
История: [Run 009](../../iterations/012-campaign-fidelity/runs/009-binary-index/README.md).

Run126: отдельно индексированы callback entries0053c0f0 (120B) и0053c170 (87B),
35 supplementary entries /36622 catalog entries.0053c170 — shared tail автоматической
0053c1d0: это новая точка входа, не новое покрытие инструкций. SHA/ASM/literal callers/RET —
[Run126 event-index](../../iterations/v2/001-original-recovery/runs/126-event-integration/event-index.json).

Run147: callback entries005a3e8d(78B) и005a3edb(24B) дополнены по literal writer005a0f5d, SHA, полным RET и internal control flow.37 supplementary entries /36624 catalog entries; свидетельства — iterations/v2/001-original-recovery/runs/147-float-helpers/manual-entry-evidence.json.
