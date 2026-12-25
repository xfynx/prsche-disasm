"""Generate an instruction-preserving MSVC-x86 source, header and scope evidence
for one original body, using the automatic binary index.

Usage:
  py -3 scripts/research/gen-body.py --run 1035-audio-stop-helper \
      --header audio_stop_1035 --va 4a6b80 --symbol sim_audio_stop_004a6b80 \
      --sig "void __cdecl sim_audio_stop_004a6b80()" \
      --calls 5659f0=application_audio_stop_channel_005659f0,531f90=free_00531f90 \
      --includes porsche/application_audio_lifecycle.hpp,porsche/fe_stream.hpp

Writes to game/proofs/<run>/ by default (pass --run-dir to select another proof directory).
"""
import argparse, hashlib, json, runpy
from pathlib import Path
import capstone

parser = argparse.ArgumentParser()
parser.add_argument('--run', required=True)
parser.add_argument('--run-dir', default='',
                    help='explicit proof directory (default: game/proofs/<run>)')
parser.add_argument('--header', required=True)
parser.add_argument('--va', required=True)
parser.add_argument('--symbol', required=True)
parser.add_argument('--sig', required=True)
parser.add_argument('--calls', default='')
parser.add_argument('--data', default='')
parser.add_argument('--includes', default='')
parser.add_argument('--decls', default='')
parser.add_argument('--supplement', default='')
parser.add_argument('--query', default='')
args = parser.parse_args()

root = Path.cwd()
run = Path(args.run_dir) if args.run_dir else root / 'game/proofs' / args.run
if not run.is_absolute():
    run = root / run
run.mkdir(parents=True, exist_ok=True)
at = runpy.run_path('scripts/research/verify-v2-native-batch.py')['pe_at']
pe = (root / 'local/game/Porsche.exe').read_bytes()
cs = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
index = [json.loads(l) for l in (root / 'research/binary-index/ghidra/Porsche.exe-ddd748fdbe6d/functions.jsonl').read_text().splitlines()]
for extra in args.supplement.split(',') if args.supplement else []:
    for line in (root / extra).read_text().splitlines():
        if not line.strip():
            continue
        e = json.loads(line)
        index.append(dict(entry_va=e['entry_va'], name='FUN_' + e['entry_va'],
                          body_bytes=e['body_bytes'], ranges=[[e['entry_va'], e['end_va']]],
                          source='supplemental:' + extra))
va = int(args.va, 16)
calls = {int(k, 16): v for k, v in (p.split('=') for p in args.calls.split(',') if p)}
data = {int(k, 16): v for k, v in (p.split('=') for p in args.data.split(',') if p)}
includes = [p for p in args.includes.split(',') if p]

row = next(x for x in index if int(x['entry_va'], 16) == va)
body = at(pe, va, row['body_bytes'])
ins = list(cs.disasm(body, va))
labels = {int(i.op_str, 16) for i in ins if i.mnemonic.startswith('j') and i.op_str.startswith('0x') and va <= int(i.op_str, 16) < va + len(body)}
rel = []
asm = []
for i in ins:
    if i.address in labels:
        asm.append(f'L_{va:08x}_{i.address-va:03x}:')
    op = i.op_str
    if i.mnemonic.startswith('j') and op.startswith('0x'):
        target = int(op, 16)
        if target in labels:
            op = f'L_{va:08x}_{target-va:03x}'
        elif i.mnemonic == 'jmp' and target in calls:
            op = calls[target]
            rel.append(dict(offset=i.address-va+1, type=20, target=f'{target:08x}', symbol=op))
        else:
            raise SystemExit(f'external jump {target:08x} from {i.address:08x} has no symbol mapping')
    elif i.mnemonic == 'call' and op.startswith('0x') and int(op, 16) in calls:
        target = int(op, 16)
        op = calls[target]
        rel.append(dict(offset=i.address-va+1, type=20, target=f'{target:08x}', symbol=op))
    for target, symbol in data.items():
        if f'0x{target:x}' not in op:
            continue
        op = op.replace(f'0x{target:x}', symbol if '[' in op else 'offset ' + symbol)
        off = i.address - va + i.bytes.find(target.to_bytes(4, 'little'))
        rel.append(dict(offset=off, type=6, target=f'{target:08x}', symbol=symbol))
    text = i.mnemonic + (' ' + op if op else '')
    if i.mnemonic.startswith(('rep ', 'repne ')):
        text = i.mnemonic.split()[0] + ' ' + i.mnemonic.split()[1]
    elif i.mnemonic in ('fmul', 'fmulp') and op.startswith('st('):
        text = i.mnemonic + ' ' + (op + ',st' if i.mnemonic == 'fmulp' else 'st,' + op)
    elif i.mnemonic == 'faddp' and op.startswith('st('):
        text = 'faddp ' + op + ',st'
    elif i.mnemonic in ('fsubp', 'fsubrp') and op.startswith('st('):
        text = i.mnemonic + ' ' + op + ',st'
    elif i.mnemonic in ('fadd', 'fsub', 'fsubr', 'fdiv', 'fdivr') and op.startswith('st('):
        text = i.mnemonic + ' st,' + op
    asm.append('        ' + text)

header = '// Porsche.exe SHA256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39\n#pragma once\n#include <cstdint>\n'
header += ''.join(f'#include "{p}"\n' for p in includes)
header += 'namespace porsche {\n'
header += ''.join(f'{d.strip()};\n' for d in args.decls.split(';') if d.strip())
header += args.sig + ';\n}\n'
(run / f'{args.header}.hpp').write_text(header, encoding='utf-8', newline='\n')

source = ('// Complete instruction-preserving C++/MSVC-x86 translation of one original body.\n'
          f'#include "{args.header}.hpp"\n'
          '#if !defined(_MSC_VER) || !defined(_M_IX86)\n#error Original instruction ABI requires MSVC x86\n#endif\n'
          'namespace porsche {\n'
          f'__declspec(naked) {args.sig} {{\n    __asm {{\n' + '\n'.join(asm) + '\n    }\n}\n}\n')
(run / f'{args.header}.cpp').write_text(source, encoding='utf-8', newline='\n')

scope = dict(schema=1, run=int(args.run.split('-')[0]), module='Porsche.exe', sha256=hashlib.sha256(pe).hexdigest(),
             query=args.query or f'{va:08x} -> automatic index -> complete self-contained body',
             entries=[dict(entry_va=f'{va:08x}', symbol=args.symbol, automatic_index=row, body_ranges=row['ranges'],
                           body_bytes=len(body), body_sha256=hashlib.sha256(body).hexdigest(),
                           instruction_count=len(ins),
                           instructions=[dict(va=f'{i.address:08x}', hex=i.bytes.hex(), instruction=i.mnemonic + ' ' + i.op_str) for i in ins],
                           relocations=rel, exits=[f'{i.address:08x}' for i in ins if i.mnemonic == 'ret'])],
             direct_calls={}, data=[])
(run / 'scope-evidence.json').write_text(json.dumps(scope, indent=2) + '\n', encoding='utf-8', newline='\n')
print('generated', len(body), 'bytes, relocations:')
for r in rel:
    print(hex(r['offset']), r['symbol'])
