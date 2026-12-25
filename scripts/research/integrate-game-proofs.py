"""Register accepted game/proofs/<run> packet sources in the canonical game build.

Usage:
  py -3 scripts/research/integrate-game-proofs.py game/proofs/<run> [game/proofs/<run> ...]

Each packet directory must contain its README.md and exactly one body .cpp
(native-fixture.cpp is excluded). Sources are appended to the canonical
porsche_game_entry_bridges target and game/manifest.json. No include
directories are added: packet headers live beside their source and include
canonical porsche/ headers already in the target include set.
"""
import argparse
import json
from pathlib import Path

ROOT = Path(__file__).resolve().parents[2]


def main():
    parser = argparse.ArgumentParser()
    parser.add_argument('run_dirs', nargs='+')
    parser.add_argument('--target', default='porsche_game_entry_bridges')
    parser.add_argument('--allow-incomplete', action='store_true',
                        help='do not require README.md in each packet directory')
    args = parser.parse_args()

    cmake = ROOT / 'game/CMakeLists.txt'
    manifest_path = ROOT / 'game/manifest.json'
    cmake_text = cmake.read_text(encoding='utf-8')
    manifest = json.loads(manifest_path.read_text(encoding='utf-8'))
    entry = manifest['targets'][args.target]
    sources = entry['sources']
    data_anchor = '  "${CMAKE_CURRENT_LIST_DIR}/src/startup_data_owners_2195.cpp"\n'
    new_lines = []
    for arg in args.run_dirs:
        d = (ROOT / arg).resolve()
        rel = d.relative_to(ROOT).as_posix()
        if not args.allow_incomplete and not (d / 'README.md').exists():
            raise SystemExit(f'missing README.md in {rel} (pass --allow-incomplete to override)')
        cpp = [p for p in sorted(d.glob('*.cpp')) if 'native-fixture' not in p.name]
        if len(cpp) != 1:
            raise SystemExit(f'expected one body cpp in {rel}, found {[p.name for p in cpp]}')
        src = f'{rel}/{cpp[0].name}'
        if src in sources:
            print('already present', src)
            continue
        sources.append(src)
        new_lines.append(f'  "${{PORSCHE_ROOT}}/{src}"\n')
        print('adding', src)
    if new_lines:
        if data_anchor not in cmake_text:
            raise SystemExit('canonical data source anchor not found in game/CMakeLists.txt')
        cmake_text = cmake_text.replace(data_anchor, data_anchor + ''.join(new_lines), 1)
        old = (f'# {args.target}: {entry["source_count"]} sources, '
               f'{entry["include_count"]} include dirs')
        entry['source_count'] = len(sources)
        new = (f'# {args.target}: {entry["source_count"]} sources, '
               f'{entry["include_count"]} include dirs')
        if old not in cmake_text:
            raise SystemExit('target comment anchor not found: ' + old)
        cmake_text = cmake_text.replace(old, new, 1)
        cmake.write_text(cmake_text, encoding='utf-8', newline='\n')
        manifest_path.write_text(json.dumps(manifest, indent=2) + '\n',
                                 encoding='utf-8', newline='\n')
        print('sources now', entry['source_count'])


if __name__ == '__main__':
    main()
