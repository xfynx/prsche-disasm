"""Run924 raw body/ABI/ownership intake and bounded native configuration."""
import hashlib
import importlib.util
import json
from pathlib import Path
import re
import struct
ROOT=Path(__file__).resolve().parents[5];RUN=Path(__file__).resolve().parent;REL=RUN.relative_to(ROOT).as_posix()
SHA='ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39'
def sha(path):return hashlib.sha256(path.read_bytes()).hexdigest()
def save(name,value):(RUN/name).write_text(json.dumps(value,indent=2)+'\n',encoding='utf8',newline='\n')
spec=importlib.util.spec_from_file_location('runner',ROOT/'scripts/research/verify-v2-native-batch.py');runner=importlib.util.module_from_spec(spec);spec.loader.exec_module(runner)
pe=ROOT/'local/game/Porsche.exe';assert sha(pe)==SHA;image=pe.read_bytes()
index_path=ROOT/'research/binary-index/ghidra/Porsche.exe-ddd748fdbe6d/functions.jsonl'
index={x['entry_va']:x for x in map(json.loads,index_path.read_text().splitlines())}
registry_path=ROOT/'iterations/v2/001-original-recovery/source/recovered/functions.json';registry=json.loads(registry_path.read_text())['functions']
conflicts=[]
for row in registry:
    if row['module']!='Porsche.exe' or row['sha256']!=SHA:continue
    entry=row['entry_va'];ranges=row.get('body_ranges') or index.get(entry,{}).get('ranges') or [[entry,entry]]
    for pair in ranges:
        start,end=(pair['start'],pair['end']) if isinstance(pair,dict) else pair
        if int(start,16)<=0x45ebdc and int(end,16)>=0x45e8e0:conflicts.append(row)
assert not conflicts
assert index['0045e8e0']['ranges']==[['0045e8e0','0045ebdc']]
body=runner.pe_at(image,0x45e8e0,765);assert body[-3:]==b'\xc2\x10\x00'
build_path=ROOT/'iterations/v2/001-original-recovery/runs/914-trig-extended-abi-integration/build-001.json';build=json.loads(build_path.read_text());build_cfg=json.loads((build_path.parent/'build-config.json').read_text());includes=[ROOT/x for x in build_cfg['source_include_dirs']]
closure=set();unresolved=[]
def visit(path):
    path=path.resolve()
    if path in closure:return
    closure.add(path)
    for name in re.findall(r'^\s*#\s*include\s*"([^"]+)"',path.read_text(encoding='utf-8-sig'),re.M):
        found=next((x for x in [path.parent/name,*[i/name for i in includes]] if x.is_file()),None)
        if found:visit(found)
        else:unresolved.append([str(path),name])
for path in build['compiled_source_roots']:visit(ROOT/path)
assert not unresolved
tokens=('0045e8e0','0045f1b0','0045f3c0','0045ec40','005b3f1c','005b3f28','application_allocate_array_0059eff0','rand_unit_005561d0')
matches={x:[] for x in tokens}
for path in sorted(closure):
    for line,text in enumerate(path.read_text(encoding='utf-8-sig').splitlines(),1):
        for token in tokens:
            if token in text:matches[token].append(dict(path=path.relative_to(ROOT).as_posix(),line=line,text=text))
assert all(not matches[x] for x in tokens[:6])
rea=Path('F:/claude/porsche disasm/local/experiments/v2-scene-flare-effects-892-rea/001/function-0045e8e0.json')
dossier=json.loads(json.loads(rea.read_text())['content'][0]['text']);assert dossier['subject']['digest']['sha256']==SHA;norm=dossier['normalized_result']
(RUN/'original-0045e8e0.asm.txt').write_text('\n'.join(norm['assembly'])+'\n',encoding='utf8',newline='\n')
(RUN/'original-0045e8e0.pseudo.txt').write_text(norm['pseudocode'].replace('\r','')+'\n',encoding='utf8',newline='\n')
calls=[]
for ins in norm['assembly']:
    if ': CALL ' in ins:
        site,target=ins.split(': CALL ');va=int(site,16);expected=int(target,16);raw=runner.pe_at(image,va,5)
        assert raw[0]==0xe8 and (va+5+struct.unpack_from('<i',raw,1)[0])&0xffffffff==expected
        calls.append(dict(site=f'{va:08x}',target=f'{expected:08x}',raw=raw.hex(),offset=va-0x45e8e0))
tables=[]
for va in (0x5b3f1c,0x5b3f28):
    col=struct.unpack('<I',runner.pe_at(image,va-4,4))[0];raw_col=runner.pe_at(image,col,20);td=struct.unpack_from('<I',raw_col,12)[0];name=runner.pe_at(image,td+8,80).split(b'\0')[0].decode('ascii')
    tables.append(dict(va=f'{va:08x}',extent=[f'{va:08x}',f'{va+7:08x}'],col_cell=f'{va-4:08x}',col=f'{col:08x}',col_raw=raw_col.hex(),type_descriptor=f'{td:08x}',typename=name,slots=[f'{x:08x}' for x in struct.unpack('<II',runner.pe_at(image,va,8))],raw=runner.pe_at(image,va-4,12).hex()))
previous=json.loads((ROOT/'iterations/v2/001-original-recovery/runs/919-sky-block-construction/scope-evidence.json').read_text());allocator_proof=previous['canonical_coff_ownership']['actual_objects'][1];allocator=Path('F:/claude/porsche disasm/local/builds/v2/a914/common/porsche_original.dir/Release/application_alloc.obj');assert sha(allocator)==allocator_proof['object']['sha256']
assert 'const U sample = render_seed_prng_next_00538040() & 0xffffu;' in (ROOT/'iterations/v2/001-original-recovery/runs/913-trig-extended-abi/scene_stage_58b80_ctor_913.cpp').read_text()
save('scope-evidence.json',dict(schema=1,run=924,module_sha256=SHA,query='Run8920045e8e0 direct child of0045adf0; raw complete body, ABI, child calls, RTTI and full current ownership',original_body=dict(index=index['0045e8e0'],raw_sha256=hashlib.sha256(body).hexdigest(),rea_path=str(rea),rea_sha256=sha(rea),ordered_calls=calls),registry=dict(path=registry_path.relative_to(ROOT).as_posix(),sha256=sha(registry_path),rows=len(registry),full_body_range_and_index_conflicts=conflicts),compiled_closure=dict(roots=len(build['compiled_source_roots']),files=len(closure),unresolved=unresolved,manifest_sha256=hashlib.sha256(json.dumps({x.relative_to(ROOT).as_posix():sha(x) for x in sorted(closure)},sort_keys=True).encode()).hexdigest(),ownership_matches=matches),vtables=tables,canonical_allocator=dict(path=str(allocator),sha256=sha(allocator),symbols=allocator_proof['symbols']),canonical_rand=dict(source='iterations/v2/001-original-recovery/runs/913-trig-extended-abi/scene_stage_58b80_ctor_913.cpp',sha256=sha(ROOT/'iterations/v2/001-original-recovery/runs/913-trig-extended-abi/scene_stage_58b80_ctor_913.cpp'),excerpt='canonical-rand-excerpt.cpp',excerpt_sha256=sha(RUN/'canonical-rand-excerpt.cpp')),new_game_storage_bytes=0,unrecovered_child_algorithms=[dict(entry=va,index=index[va]) for va in ['0045f1b0','0045f3c0','0045ec40']],boundary='Bounded constructor only. Three algorithm children are ordered controlled transports, not game providers. Canonical rand is real composition, lower PRNG-word source controlled. Two typed extern-only vtable identities have fixture raw cells, not accepted game storage/slots.'))
source=REL+'/sky_vertex_924.cpp'
mutations=[
 ('unknown-fields','const U width=static_cast<U>(dimension);','std::memset(self,0,0x170);\n    const U width=static_cast<U>(dimension);'),
 ('derived-vtable','store(self,0,address(sky_vertex_dynamic_vtable_005b3f28));','store(self,0,address(sky_vertex_base_vtable_005b3f1c));'),
 ('random-count','index<13','index<12'),
 ('random-store-offset','self)+0x138+index*4','self)+0x13c+index*4'),
 ('parameter-child','sky_vertex_parameters_0045f1b0(self,nullptr,records);','/* missing parameter child */'),
 ('layer-pointer-stride','layer*load(self,0x10)*8u','layer*load(self,0x10)*4u'),
 ('post-allocation-square','size=load(self,0x78)*load(self,0x78);','size=load(self,0x10);'),
 ('second-array-size-reread','application_allocate_array_0059eff0(load(self,0x60)*8u)','application_allocate_array_0059eff0(size*8u)'),
 ('third-array-size-reread','application_allocate_array_0059eff0(load(self,0x68)*8u)','application_allocate_array_0059eff0(size*8u)'),
 ('live-layer-count','signed_value(layer)<signed_value(load(self,0x20))','signed_value(layer)<layers'),
 ('zero-pair-second-word','index*8u-4u','index*8u-8u'),
 ('zero-count-reread','signed_value(index)<signed_value(load(self,count_offset))','signed_value(index)<signed_value(load(self,0x10))'),
 ('captured-grid-dimension','const U grid_bytes=width*width*4u;','const U grid_bytes=load(self,0x1c)*load(self,0x1c)*4u;'),
 ('grid-pointer-after-children','pointer(load(self,0x18))','pointer(grid_pointer)'),
 ('reset-child','sky_vertex_reset_0045f3c0(self,nullptr);','/* missing reset child */'),
 ('generate-child','sky_vertex_generate_0045ec40(self,nullptr);','/* missing generate child */'),
 ('grid-winding','output[2]=static_cast<B>(column+lower+1u);','output[2]=static_cast<B>(column+lower);'),
]
text=(ROOT/source).read_text()
# Match the second square without also selecting the initializer's substring.
mutations=[(n,'\n    '+o,'\n    '+v) if n=='post-allocation-square' else (n,o,v) for n,o,v in mutations]
for name,old,new in mutations:assert text.count(old)==1,(name,text.count(old))
bodies=[(0x45e8e0,765),(0x5561d0,39),(0x5b253c,4),(0x5b3f1c,8),(0x5b3f28,8)]
save('native-config.json',dict(run=924,experiment='local/experiments/v2-sky-vertex-construction-924',original_pe='local/game/Porsche.exe',original_sha256=SHA,sources=[source,REL+'/canonical-rand-excerpt.cpp'],fixture=REL+'/native-fixture.cpp.in',include_dirs=[REL,'iterations/v2/001-original-recovery/source/include'],headers=[REL+'/sky_vertex_924.hpp',REL+'/scope-evidence.json',REL+'/original-0045e8e0.asm.txt'],pass_marker='PASS cases=124',original_bodies=[dict(va=f'{va:08x}',bytes=size,sha256=hashlib.sha256(runner.pe_at(image,va,size)).hexdigest(),token=f'@BODY_{va:08X}@') for va,size in bodies],mutations=[dict(name=n,source=source,old=o,new=v,expected_exit=10,failure_marker='divergence') for n,o,v in mutations]))
print('Intake PASS:765B;521 roots/984 closure files;17 mutations;2-slot RTTI tables')
