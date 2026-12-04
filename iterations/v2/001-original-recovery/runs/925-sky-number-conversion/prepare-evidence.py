"""Run925 intake/configuration; writes only this owned run."""
import hashlib
import importlib.util
import json
from pathlib import Path
import re
import struct
import capstone

ROOT=Path(__file__).resolve().parents[5]
RUN=Path(__file__).resolve().parent
REL=RUN.relative_to(ROOT).as_posix()
SHA='ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39'
def sha(p):return hashlib.sha256(p.read_bytes()).hexdigest()
def save(name,v):(RUN/name).write_text(json.dumps(v,indent=2)+'\n',encoding='utf8',newline='\n')
spec=importlib.util.spec_from_file_location('runner',ROOT/'scripts/research/verify-v2-native-batch.py')
runner=importlib.util.module_from_spec(spec);spec.loader.exec_module(runner)
pe=ROOT/'local/game/Porsche.exe';assert sha(pe)==SHA
image=pe.read_bytes()
index={x['entry_va']:x for x in map(json.loads,(ROOT/'research/binary-index/ghidra/Porsche.exe-ddd748fdbe6d/functions.jsonl').read_text().splitlines())}
registry_path=ROOT/'iterations/v2/001-original-recovery/source/recovered/functions.json'
registry=json.loads(registry_path.read_text())['functions']
targets=['005a21b8','005a66b0']
conflicts=[]
for row in registry:
    if row['module']!='Porsche.exe' or row['sha256']!=SHA:continue
    entry=row['entry_va'];ranges=row.get('body_ranges') or index.get(entry,{}).get('ranges') or [[entry,entry]]
    for pair in ranges:
        start,end=(pair['start'],pair['end']) if isinstance(pair,dict) else pair
        for target in targets:
            a,b=index[target]['ranges'][0]
            if int(start,16)<=int(b,16) and int(end,16)>=int(a,16):conflicts.append(row)
assert not conflicts
cs=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32);cs.detail=True
bodies=[]
for va in targets:
    body=runner.pe_at(image,int(va,16),index[va]['body_bytes'])
    asm=list(cs.disasm(body,int(va,16)))
    assert sum(x.size for x in asm)==len(body) and body[-1]==0xc3
    (RUN/f'original-{va}.asm.txt').write_text('\n'.join(f'{x.address:08x} {x.bytes.hex():18} {x.mnemonic} {x.op_str}' for x in asm)+'\n',encoding='utf8',newline='\n')
    calls=[dict(site=f'{x.address:08x}',target=f'{x.operands[0].imm:08x}',raw=x.bytes.hex()) for x in asm if x.id==capstone.x86.X86_INS_CALL and x.operands[0].type==capstone.x86.X86_OP_IMM]
    bodies.append(dict(va=va,bytes=len(body),sha256=hashlib.sha256(body).hexdigest(),token=f'@BODY_{va.upper()}@',calls=calls))
build_path=ROOT/'iterations/v2/001-original-recovery/runs/914-trig-extended-abi-integration/build-001.json'
build=json.loads(build_path.read_text());cfg=json.loads((build_path.parent/'build-config.json').read_text())
includes=[ROOT/x for x in cfg['source_include_dirs']];closure=set();unresolved=[]
def visit(path):
    path=path.resolve()
    if path in closure:return
    closure.add(path)
    for name in re.findall(r'^\s*#\s*include\s*"([^"]+)"',path.read_text(encoding='utf-8-sig'),re.M):
        match=next((x for x in [path.parent/name,*[d/name for d in includes]] if x.is_file()),None)
        if match:visit(match)
        else:unresolved.append([str(path),name])
for path in build['compiled_source_roots']:visit(ROOT/path)
assert not unresolved
keys=['005a21b8','005a66b0','formatter_float_character_width_005e54dc','formatter_ctype_table_005e52d0','formatter_float_classify_005a2eae','formatter_strlen_005a6730','formatter_float_parse_words_005ac716','formatter_float_pack64_005abc73']
matches=[]
for path in sorted(closure):
    for n,line in enumerate(path.read_text(encoding='utf-8-sig').splitlines(),1):
        if any(k in line for k in keys):matches.append(dict(path=path.relative_to(ROOT).as_posix(),line=n,text=line))
assert not any(any(k in x['text'] for k in targets) and not x['text'].lstrip().startswith('//') for x in matches)
owners={}
for va in ['005a2eae','005a6730','005ac716','005abc73','005abb07','005ae17b']:
    rows=[r for r in registry if r['module']=='Porsche.exe' and r['sha256']==SHA and r['entry_va']==va]
    owners[va]=rows
objbase=Path('F:/claude/porsche disasm/local/builds/v2/a914/common/porsche_original.dir/Release')
coff={}
for stem in ['formatter_parser','formatter_text','formatter_runtime','formatter_float_parse','formatter_float_helpers','formatter_float_output']:
    path=objbase/(stem+'.obj');data=path.read_bytes();_,_,_,symtab,count,_,_=struct.unpack_from('<HHIIIHH',data,0);strings=data[symtab+count*18:];symbols=[];i=0
    while i<count:
        s=data[symtab+i*18:symtab+(i+1)*18];name=s[:8]
        if name[:4]==bytes(4):name=strings[struct.unpack_from('<I',name,4)[0]:].split(bytes(1),1)[0]
        else:name=name.split(bytes(1),1)[0]
        name=name.decode(errors='replace');section=struct.unpack_from('<h',s,12)[0]
        if s[16]==2 and any(k in name for k in keys[2:]):symbols.append(dict(name=name,section=section))
        i+=1+s[17]
    coff[str(path)]=dict(sha256=sha(path),symbols=symbols)
save('scope-evidence.json',dict(run=925,module_sha256=SHA,query='Original index, raw two-wrapper graph and canonical full numeric chain; Run914 full source/header closure and actual COFF',original_bodies=bodies,registry_sha256=sha(registry_path),registry_rows=len(registry),overlaps=conflicts,canonical_registry=owners,compiled_closure=dict(roots=len(build['compiled_source_roots']),files=len(closure),unresolved=unresolved,manifest_sha256=hashlib.sha256(json.dumps({x.relative_to(ROOT).as_posix():sha(x) for x in sorted(closure)},sort_keys=True).encode()).hexdigest(),matches=matches),actual_coff=coff,new_storage_bytes=0,boundary='Only unsigned-byte classifier fast path; full actual canonical numeric engines, masked x87, readable strings/output arenas. No parent/shared/live locale acceptance.'))
mutations=[
 ('invalid-flag','flags = 0x200;','flags = 0;'),
 ('overflow-flag','flags = 0x80;','flags = 0;'),
 ('underflow-flag','flags |= 0x100;','flags |= 0x80;'),
 ('parsed-overflow','(parsed & 2) || packed == 1','(parsed & 1) || packed == 1'),
 ('parsed-underflow','(parsed & 1) || packed == 2','(parsed & 2) || packed == 2'),
 ('consumed-offset','+ 4, &consumed, 4','+ 8, &consumed, 4'),
 ('unknown-scratch','// Output bytes +8..15 are deliberately untouched.','std::memset(static_cast<unsigned char*>(output)+8,0,8);'),
 ('space-mask','classify_005a2eae(c, 8)','classify_005a2eae(c, 4)'),
 ('direct-space-mask','[c * 2u] & 8','[c * 2u] & 4'),
 ('return-load-offset','fld qword ptr [eax+16]','fld qword ptr [eax+8]')
]
source=RUN/'sky_number_925.cpp'
for _,old,_ in mutations:assert source.read_text().count(old)==1,old
parser_source='iterations/v2/001-original-recovery/source/recovered/Porsche.exe/formatter_parser.cpp'
table=re.search(r'constexpr std::uint8_t kInitialCtypeTable\[512\] = \{.*?\n\};',(ROOT/parser_source).read_text(),re.S).group(0)
(RUN/'canonical-ctype-fixture.cpp').write_text('// Fixture-only verbatim canonical formatter_parser.cpp table/backing excerpt.\n#include "porsche/formatter_parser.hpp"\nnamespace porsche { namespace {\n'+table+'\n}\nconst std::uint8_t* formatter_ctype_table_005e52d0 = kInitialCtypeTable;\n}\n',encoding='utf8',newline='\n')
sources=[f'{REL}/sky_number_925.cpp',f'{REL}/canonical-ctype-fixture.cpp']+[f'iterations/v2/001-original-recovery/source/recovered/Porsche.exe/{x}.cpp' for x in ['formatter_float_parse','formatter_float_output','formatter_float_helpers','formatter_runtime','formatter_text']]
save('native-config.json',dict(run=925,experiment='local/experiments/v2-sky-number-conversion-925',original_pe='local/game/Porsche.exe',original_sha256=SHA,sources=sources,fixture=f'{REL}/native-fixture.cpp.in',include_dirs=[REL,'iterations/v2/001-original-recovery/source/include'],headers=[f'{REL}/scope-evidence.json',f'{REL}/original-005a21b8.asm.txt',f'{REL}/original-005a66b0.asm.txt',parser_source,'iterations/v2/001-original-recovery/runs/170-formatter-float-parse/verification.json','iterations/v2/001-original-recovery/runs/167-formatter-float-output/verification.json'],pass_marker='PASS cases=6528',original_bodies=[{k:v for k,v in x.items() if k!='calls'} for x in bodies],mutations=[dict(name=n,source=f'{REL}/sky_number_925.cpp',old=o,new=v,expected_exit=10,failure_marker='divergence') for n,o,v in mutations],timeout_seconds=180))
