"""Run921 reproducible intake, parent edge evidence and native configuration."""
import hashlib
import importlib.util
import json
from pathlib import Path
import re
import struct

ROOT = Path(__file__).resolve().parents[5]
RUN = Path(__file__).resolve().parent
REL = RUN.relative_to(ROOT).as_posix()
SHA = 'ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39'
def sha(path): return hashlib.sha256(path.read_bytes()).hexdigest()
def save(name, value): (RUN/name).write_text(json.dumps(value, indent=2)+'\n', encoding='utf8', newline='\n')
spec = importlib.util.spec_from_file_location('runner', ROOT/'scripts/research/verify-v2-native-batch.py')
runner = importlib.util.module_from_spec(spec)
spec.loader.exec_module(runner)
pe = ROOT/'local/game/Porsche.exe'
assert sha(pe) == SHA
image = pe.read_bytes()
index_path = ROOT/'research/binary-index/ghidra/Porsche.exe-ddd748fdbe6d/functions.jsonl'
index = {x['entry_va']:x for x in map(json.loads,index_path.read_text().splitlines())}
body = runner.pe_at(image,0x460d70,312)
assert index['00460d70']['ranges'] == [['00460d70','00460ea7']]
assert body[-3:] == b'\xc2\x0c\x00' and body[0x12b:0x12e] == b'\xc2\x0c\x00'
registry_path = ROOT/'iterations/v2/001-original-recovery/source/recovered/functions.json'
registry = json.loads(registry_path.read_text())['functions']
conflicts=[]
for row in registry:
    if row['module'] != 'Porsche.exe' or row['sha256'] != SHA: continue
    entry=row['entry_va']
    ranges=row.get('body_ranges') or index.get(entry,{}).get('ranges') or [[entry,entry]]
    for pair in ranges:
        if isinstance(pair,dict): start,end=pair['start'],pair['end']
        else: start,end=pair
        if int(start,16)<=0x460ea7 and int(end,16)>=0x460d70: conflicts.append(row)
assert not conflicts
build_path=ROOT/'iterations/v2/001-original-recovery/runs/914-trig-extended-abi-integration/build-001.json'
build=json.loads(build_path.read_text())
build_cfg=json.loads((build_path.parent/'build-config.json').read_text())
includes=[ROOT/x for x in build_cfg['source_include_dirs']]
closure=set(); unresolved=[]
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
matches=[]
for path in sorted(closure):
    for line,text in enumerate(path.read_text(encoding='utf-8-sig').splitlines(),1):
        if '00460d70' in text or 'application_allocate_array_0059eff0' in text:
            matches.append(dict(path=path.relative_to(ROOT).as_posix(),line=line,text=text))
assert not any('00460d70' in x['text'] and not x['text'].lstrip().startswith('//') for x in matches)
rea_base=Path('F:/claude/porsche disasm/local/experiments/v2-scene-flare-effects-892-rea/001')
ordered=[]
for va in ('0045adf0','00460d70'):
    path=rea_base/f'function-{va}.json'
    dossier=json.loads(json.loads(path.read_text())['content'][0]['text'])
    assert dossier['subject']['digest']['sha256']==SHA
    normalized=dossier['normalized_result']
    asm=normalized['assembly']
    (RUN/f'original-{va}.asm.txt').write_text('\n'.join(asm)+'\n',encoding='utf8',newline='\n')
    (RUN/f'original-{va}.pseudo.txt').write_text(normalized['pseudocode'].replace('\r','')+'\n',encoding='utf8',newline='\n')
    calls=[]
    for ins in asm:
        if ': CALL ' in ins:
            source,target=ins.split(': CALL ')
            if target.startswith('0x'):
                location=int(source,16);expected=int(target,16)
                opcode=runner.pe_at(image,location,5)
                assert opcode[0]==0xe8 and (location+5+struct.unpack_from('<i',opcode,1)[0])&0xffffffff==expected
                calls.append(dict(site=f'{location:08x}',target=f'{expected:08x}',raw=opcode.hex()))
            else:calls.append(dict(instruction=ins))
    ordered.append(dict(entry=va,body=index[va],raw_sha256=hashlib.sha256(runner.pe_at(image,int(va,16),index[va]['body_bytes'])).hexdigest(),rea_path=str(path),rea_sha256=sha(path),ordered_direct_calls=calls))
save('scope-evidence.json',dict(schema=1,run=921,module_sha256=SHA,query='Reachable0045adf0 parent and immediate00460d70 child; Run892 original dossiers; full registry/index/compiled closure',original_bodies=ordered,registry=dict(path=registry_path.relative_to(ROOT).as_posix(),sha256=sha(registry_path),rows=len(registry),target_range=['00460d70','00460ea7'],full_body_range_and_index_conflicts=conflicts),compiled_closure=dict(build=build_path.relative_to(ROOT).as_posix(),build_sha256=sha(build_path),roots=len(build['compiled_source_roots']),files=len(closure),unresolved=unresolved,manifest_sha256=hashlib.sha256(json.dumps({x.relative_to(ROOT).as_posix():sha(x) for x in sorted(closure)},sort_keys=True).encode()).hexdigest(),ownership_matches=matches),new_storage_bytes=0,parent_unproved_children=['0045e680 noise constructor275B','0045e8e0 vertex constructor765B'],canonical_allocator_evidence='Reuse Run919 scope actual application_alloc.obj COFF symbol ?application_allocate_array_0059eff0@porsche@@YAPAXI@Z; porsche/application_alloc.hpp actual ABI',boundaries=['Only00460d70 is recovered here; parent1140B and composition unaccepted','Allocator is fixture-only transport; no game provider or live heap claim','IDIV divide-zero/INT_MIN over -1 faults except mode1 bypass remain outside bounded domain','Whole mapped arenas, arbitrary byte fills, aliasing output/self and allocator field mutation; no pointer validity invention']))
mutations=[
 ('allocation-size','width * width * 4u','width * 4u'),
 ('dimension-plus-one','store(self, 12, width + 1u);','store(self, 12, width);'),
 ('mode-bypass','if (mode == 1u) return self;','if (mode != 1u) return self;'),
 ('signed-group-test','if (groups <= 0) return self;','if (groups <= 1) return self;'),
 ('outer-tiles','outer < groups','outer < groups - 1'),
 ('inner-tiles','inner < groups','inner < groups - 1'),
 ('row-step','first_row += static_cast<U>(tile);','first_row += 1u;'),
 ('column-step','first_column += static_cast<U>(tile);','first_column += 1u;'),
 ('row-stride','row * (width + 1u)','row * width'),
 ('winding','output[2] = static_cast<B>(column + lower + 1u);','output[2] = static_cast<B>(column + lower);'),
 ('forward-output','output += 4;','output += 3;'),
 ('preserve-allocator-mutation','store(self, 4, static_cast<U>','store(self, 0, bytes);\n    store(self, 4, static_cast<U>'),
]
source=REL+'/sky_grid_921.cpp'
text=(ROOT/source).read_text()
for name,old,new in mutations:assert text.count(old)==1,(name,text.count(old))
save('native-config.json',dict(run=921,experiment='local/experiments/v2-sky-parent-constructor-921',original_pe='local/game/Porsche.exe',original_sha256=SHA,sources=[source],fixture=REL+'/native-fixture.cpp.in',include_dirs=[REL,'iterations/v2/001-original-recovery/source/include'],headers=[REL+'/sky_grid_921.hpp',REL+'/scope-evidence.json',REL+'/original-00460d70.asm.txt',REL+'/original-0045adf0.asm.txt'],pass_marker='PASS cases=117',original_bodies=[dict(va='00460d70',bytes=312,sha256=hashlib.sha256(body).hexdigest(),token='@BODY_00460D70@')],mutations=[dict(name=name,source=source,old=old,new=new,expected_exit=10,failure_marker='divergence') for name,old,new in mutations]))
print('Intake PASS:312B, registry no overlap, closure',len(closure),'files;',len(mutations),'mutations')
standalone={'0045fae0':903,'00460c60':899,'0045e640':904,'0045dd90':919,'0045e110':919,'00460d40':902,'00460ec0':911,'00460d70':921}
registered={x['entry_va']:x for x in registry if x['module']=='Porsche.exe' and x['sha256']==SHA}
parent_targets=sorted(set(x['target'] for x in ordered[0]['ordered_direct_calls']))
dependencies=[]
for va in parent_targets:
    row=registered.get(va)
    state='registered canonical provider' if row else ('standalone Run'+str(standalone[va]) if va in standalone else 'unrecovered/unbound original child')
    dependencies.append(dict(entry=va,index=index.get(va),state=state,source=row.get('source') if row else None,sites=[x['site'] for x in ordered[0]['ordered_direct_calls'] if x['target']==va]))
allocator_object=Path('F:/claude/porsche disasm/local/builds/v2/a914/common/porsche_original.dir/Release/application_alloc.obj')
previous=json.loads((ROOT/'iterations/v2/001-original-recovery/runs/919-sky-block-construction/scope-evidence.json').read_text())
allocator_proof=previous['canonical_coff_ownership']['actual_objects'][1]
assert sha(allocator_object)==allocator_proof['object']['sha256']
save('parent-dependencies.json',dict(schema=1,parent='0045adf0',parent_acceptance=False,scope_note='Completes the selected constructor subset in native-pinned scope-evidence.json; this is the exhaustive direct-target frontier, not full transitive admission.',dependencies=dependencies,remaining_direct_targets=[x['entry'] for x in dependencies if x['state']=='unrecovered/unbound original child'],allocator_actual_coff=dict(path=str(allocator_object),sha256=sha(allocator_object),symbols=allocator_proof['symbols']),original_parent_body_sha256=ordered[0]['raw_sha256'],no_new_data_owner=True))
