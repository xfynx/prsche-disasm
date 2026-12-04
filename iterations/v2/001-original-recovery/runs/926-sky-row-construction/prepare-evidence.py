"""Bounded Run926 original-body, closure, ABI and native-config intake."""
import hashlib
import functools
import importlib.util
import json
from pathlib import Path
import re
import struct
import capstone
ROOT=Path(__file__).resolve().parents[5]
RUN=Path(__file__).resolve().parent
REL=RUN.relative_to(ROOT).as_posix()
@functools.lru_cache(maxsize=None)
def sha(p):return hashlib.sha256(Path(p).read_bytes()).hexdigest()
def save(name,value):(RUN/name).write_text(json.dumps(value,indent=2)+'\n',encoding='utf-8',newline='\n')
spec=importlib.util.spec_from_file_location('runner',ROOT/'scripts/research/verify-v2-native-batch.py')
runner=importlib.util.module_from_spec(spec);spec.loader.exec_module(runner)
pe=ROOT/'local/game/Porsche.exe';image=pe.read_bytes()
assert sha(pe)=='ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39'
index_path=ROOT/'research/binary-index/ghidra/Porsche.exe-ddd748fdbe6d/functions.jsonl'
index={r['entry_va']:r for r in map(json.loads,index_path.read_text(encoding='utf-8').splitlines())}
registry_path=ROOT/'iterations/v2/001-original-recovery/source/recovered/functions.json'
registry=json.loads(registry_path.read_text(encoding='utf-8'))['functions']
targets=[(0x468310,256),(0x468630,219)]
conflicts=[]
for row in registry:
 if row['module']!='Porsche.exe' or row['sha256']!=sha(pe):continue
 ranges=row.get('body_ranges') or index.get(row['entry_va'],{}).get('ranges') or [[row['entry_va'],row['entry_va']]]
 for pair in ranges:
  a,b=(pair['start'],pair['end']) if isinstance(pair,dict) else pair
  if any(int(a,16)<=va+n-1 and int(b,16)>=va for va,n in targets):conflicts.append(row)
assert not conflicts
decoder=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32)
bodies=[]
for va,n in targets+[(0x5b3c94,8)]:
 raw=runner.pe_at(image,va,n);item=dict(va=f'{va:08x}',bytes=n,sha256=hashlib.sha256(raw).hexdigest(),token=f'@BODY_{va:08X}@');bodies.append(item)
 if va==0x5b3c94:continue
 assert index[f'{va:08x}']['ranges']==[[f'{va:08x}',f'{va+n-1:08x}']]
 instructions=list(decoder.disasm(raw,va));assert sum(i.size for i in instructions)==n
 assert instructions[-1].mnemonic=='ret' and int(instructions[-1].op_str,0)==(28 if va==0x468310 else 40)
 (RUN/f'original-{va:08x}.asm.txt').write_text('\n'.join(f'{i.address:08x} {i.bytes.hex()} {i.mnemonic} {i.op_str}'.rstrip() for i in instructions)+'\n',encoding='utf-8',newline='\n')
 item['ordered_calls']=[dict(site=f'{i.address:08x}',target=f'{(i.address+5+struct.unpack_from("<i",i.bytes,1)[0])&0xffffffff:08x}',offset=i.address-va,raw=i.bytes.hex()) for i in instructions if i.mnemonic=='call']
build_path=ROOT/'iterations/v2/001-original-recovery/runs/914-trig-extended-abi-integration/build-001.json'
build=json.loads(build_path.read_text(encoding='utf-8'))
cfg=json.loads((build_path.parent/'build-config.json').read_text(encoding='utf-8'))
includes=[ROOT/p for p in cfg['source_include_dirs']];closure=set();missing=[]
def visit(p):
 p=p.resolve()
 if p in closure:return
 closure.add(p)
 for name in re.findall(r'^\s*#\s*include\s*"([^"]+)"',p.read_text(encoding='utf-8-sig'),re.M):
  found=next((x for x in [p.parent/name,*[d/name for d in includes]] if x.is_file()),None)
  if found:visit(found)
  else:missing.append([str(p),name])
for p in build['compiled_source_roots']:visit(ROOT/p)
assert not missing
tokens=['00468310','00468630','005b3c94','scene_pass_create_0053f230','scene_pass_append_0053f160','scene_pass_finalize_0053f2a0','scene_blur_program_stage_00468440','startup_network_allocate_0059ef90','application_allocate_array_0059eff0']
matches={t:[] for t in tokens}
for p in sorted(closure):
 for n,line in enumerate(p.read_text(encoding='utf-8-sig').splitlines(),1):
  for t in tokens:
   if t in line:matches[t].append(dict(path=p.relative_to(ROOT).as_posix(),line=n,text=line))
assert not matches['00468310'] and not matches['00468630']
canonical=[]
for va in ['00468440','0053f160','0053f230','0053f2a0','0059ef90','0059eff0']:
 rows=[r for r in registry if r['entry_va']==va and r['sha256']==sha(pe)]
 assert rows,va
 canonical.extend(dict(entry_va=va,source=r['source'],source_sha256=sha(ROOT/r['source']),status=r['status'],calling_convention=r.get('calling_convention'),verification_report=r.get('verification_report')) for r in rows)
object_paths=['common/porsche_original.dir/Release/application_alloc.obj','entry-289/porsche_game_entry_bridges.dir/Release/scene_pass_children_737.obj','entry-289/porsche_game_entry_bridges.dir/Release/scene_blur_stage_child_738.obj']
objects=[]
coff_spec=importlib.util.spec_from_file_location('coff',ROOT/'scripts/research/build-v2-compile-corpus.py');coff=importlib.util.module_from_spec(coff_spec);coff_spec.loader.exec_module(coff)
for p in object_paths:
 absolute=Path('F:/claude/porsche disasm/local/builds/v2/a914')/p
 objects.append(dict(path=str(absolute),sha256=sha(absolute),symbols=coff.coff_symbols(absolute)))
save('scope-evidence.json',dict(schema=1,run=926,module='Porsche.exe',sha256=sha(pe),query='Original index and direct0045adf0 row calls; raw constructor/setup bodies and all E8 targets; canonical complete closure and actual Run914 COFF',original_bodies=bodies,registry_sha256=sha(registry_path),registry_rows=len(registry),overlaps=conflicts,compiled_closure=dict(roots=len(build['compiled_source_roots']),files=len(closure),unresolved=missing,sha256=hashlib.sha256(json.dumps({p.relative_to(ROOT).as_posix():sha(p) for p in sorted(closure)},sort_keys=True).encode()).hexdigest(),matches=matches),canonical=canonical,actual_coff=objects,new_storage_bytes=0,vtable_boundary='Existing005b3c94 raw identity has canonical raw-token uses; new extern-only native pointer transport defines no game table/slots or host owner. No slot is called by these two bodies.',return_contract='00468310 returns self RET28;00468630 setup RET40 has no used EAX at original0045b236 caller.',boundary='Standalone mapped-arena body/ABI proof; logged heap/pass/stage transports, not new providers. Canonical existing child algorithms and their proof bounds are reused. No game/parent admission.'))
source=REL+'/sky_rows_926.cpp';text=(ROOT/source).read_text(encoding='utf-8')
mutations=[
 ('unknown-state','store<U>(self,0x14,dispatch);','std::memset(self,0,64);store<U>(self,0x14,dispatch);'),
 ('mode-input','store<U>(self,0x14,dispatch);','store<U>(self,0x14,mode);'),
 ('stride','store<B>(self,0x24,6);','store<B>(self,0x24,5);'),
 ('allocation-extra','stride*rows+byte_index(self,0x25)','stride*rows'),
 ('signed-selector','load<std::int8_t>(p,o)','load<std::uint8_t>(p,o)'),
 ('first-pass-kind','append(self,0x8008);','append(self,0x8009);'),
 ('first-count-shift','extent<<4,false','extent<<3,false'),
 ('second-pass-kind','append(self,0x8009);','append(self,0x8008);'),
 ('slot-reread','\n    cell=(indexed?byte_index(self,0x24)*index:0u)+byte_index(self,selector);','\n    /* incorrectly retain the first cell */'),
 ('table-reread','store<U>(load<void*>(self,4),cell*8u+4u,value);\n    cell=(indexed?byte_index(self,0x24)*index:0u)+byte_index(self,selector);\n    store<U>(load<void*>(self,4),cell*8u,count);','void* captured_table=load<void*>(self,4);\n    store<U>(captured_table,cell*8u+4u,value);\n    cell=(indexed?byte_index(self,0x24)*index:0u)+byte_index(self,selector);\n    store<U>(captured_table,cell*8u,count);'),
 ('stage-forwarding','index,pointer(source),a,b,c,enabled','index,pointer(source),a,c,b,enabled'),
 ('stage-pass-kind','append(self,0x800d);','append(self,0x800c);'),
 ('stage-finalize','scene_pass_finalize_0053f2a0(load<void*>(self,0),nullptr);','/* missing finalize */'),
 ('owner-reread','void* pass=scene_pass_create_0053f230(kind,0,0x20);\n    scene_pass_append_0053f160(load<void*>(self,0),nullptr,pass);','void* owner=load<void*>(self,0);\n    void* pass=scene_pass_create_0053f230(kind,0,0x20);\n    scene_pass_append_0053f160(owner,nullptr,pass);'),
]
for n,a,b in mutations:assert text.count(a)==1,(n,a,text.count(a))
plain=[{k:v for k,v in x.items() if k!='ordered_calls'} for x in bodies]
save('native-config.json',dict(run=926,experiment='local/experiments/v2-sky-row-construction-926',original_pe='local/game/Porsche.exe',original_sha256=sha(pe),sources=[source],fixture=REL+'/native-fixture.cpp.in',include_dirs=[REL,'iterations/v2/001-original-recovery/source/include','iterations/v2/001-original-recovery/runs/737-scene-pass-children','iterations/v2/001-original-recovery/runs/738-scene-blur-stage-child'],headers=[REL+'/scope-evidence.json',*sorted({r['source'] for r in canonical})],pass_marker='PASS cases=64',original_bodies=plain,mutations=[dict(name=n,source=source,old=a,new=b,expected_exit=10) for n,a,b in mutations]))
print('Run926 intake PASS: two complete bodies, canonical closure and COFF checked.')
