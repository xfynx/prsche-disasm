"""Read-only Run925 audit; --write refreshes only this run's compact validation."""
import argparse
import hashlib
import importlib.util
import json
from pathlib import Path
import re
import sys
ROOT=Path(__file__).resolve().parents[5]
RUN=Path(__file__).resolve().parent
REL=RUN.relative_to(ROOT).as_posix()
sys.path.insert(0,str(ROOT/'scripts/research'))
from v2_proof_cache import ProofCache
spec=importlib.util.spec_from_file_location('shared_auditor',ROOT/'scripts/research/audit-v2-native-game-batch.py')
auditor=importlib.util.module_from_spec(spec);spec.loader.exec_module(auditor)
args_parser=argparse.ArgumentParser();args_parser.add_argument('--write',action='store_true');args=args_parser.parse_args()
def sha(path):return hashlib.sha256(Path(path).read_bytes()).hexdigest()
receipt='local/experiments/v2-sky-number-conversion-925/002/receipt.json'
cache=ProofCache();result=auditor.audit_native(dict(native_config=REL+'/native-config.json',native_receipt=receipt,native_cases=13056),cache,sha);cache.check_stable()
pins=json.loads((ROOT/receipt).read_text());scope=json.loads((RUN/'scope-evidence.json').read_text())
assert result['mutations']==10 and scope['overlaps']==[] and scope['new_storage_bytes']==0
for path,meta in scope['actual_coff'].items():assert sha(path)==meta['sha256'],path
reused={}
for va,rows in scope['canonical_registry'].items():
    row=rows[0];report=row['verification_report'];doc=json.loads((ROOT/report).read_text());source=row['source']
    assert doc['source_sha256'][source]==sha(ROOT/source),(va,source)
    reused[va]=dict(source=source,source_sha256=sha(ROOT/source),report=report,report_sha256=sha(ROOT/report))
for report in ['170-formatter-float-parse/verification.json','167-formatter-float-output/verification.json']:
    doc=json.loads((ROOT/'iterations/v2/001-original-recovery/runs'/report).read_text())
    for source,want in doc['source_sha256'].items():
        if source.endswith(('formatter_float_parse.cpp','formatter_float_output.cpp','formatter_float_helpers.cpp','formatter_float_output_data.inc','formatter_float_parse.hpp','formatter_float_output.hpp','formatter_float_helpers.hpp')):assert sha(ROOT/source)==want,source
parser='iterations/v2/001-original-recovery/source/recovered/Porsche.exe/formatter_parser.cpp'
table=re.search(r'constexpr std::uint8_t kInitialCtypeTable\[512\] = \{.*?\n\};',(ROOT/parser).read_text(),re.S).group(0)
assert table in (RUN/'canonical-ctype-fixture.cpp').read_text()
doc=dict(schema=1,run=925,passed=True,original_functions=2,original_bytes=214,new_storage_bytes=0,native_cases=13056,cases_per_variant=6528,mutations=10,native_receipt=receipt,native_receipt_sha256=result['receipt_sha256'],native_config_sha256=sha(RUN/'native-config.json'),scope_evidence_sha256=sha(RUN/'scope-evidence.json'),source_sha256=sha(RUN/'sky_number_925.cpp'),input_pins=len(pins['inputs_sha256']),output_pins=len(pins['outputs_sha256']),all_receipt_pins_rehashed=True,canonical_sources=reused,canonical_ctype_excerpt_matches=True,original_oracle='Complete PE with checked HIGHLOW relocations and zero-backed BSS; no code/IAT hooks; no import resolution or entry/TLS/CRT initialization.',independent_review=dict(agent='sky_selector_920',findings=[],all_239_input_and_221_output_pins_rehashed=True),boundary='Standalone two-wrapper original/native numeric composition for bounded readable byte strings, unsigned-byte classifier paths, immutable tables and masked x87. Unreachable full-TU locale/formatting endpoints fail closed. No parent/shared/live rendering acceptance.')
if args.write:(RUN/'validation.json').write_text(json.dumps(doc,indent=2)+'\n',encoding='utf8',newline='\n')
else:
    saved=json.loads((RUN/'validation.json').read_text());assert saved==doc,'validation metadata drift'
print(json.dumps(dict(run=925,passed=True,cases=13056,mutations=10,inputs=doc['input_pins'],outputs=doc['output_pins'],receipt_sha256=doc['native_receipt_sha256'])))
