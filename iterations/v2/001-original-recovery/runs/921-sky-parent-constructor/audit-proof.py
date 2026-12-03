"""Read-only shared native receipt audit and compact Run921 report."""
import argparse
import hashlib
import importlib.util
import json
from pathlib import Path
import sys
ROOT=Path(__file__).resolve().parents[5]
RUN=Path(__file__).resolve().parent
REL=RUN.relative_to(ROOT).as_posix()
sys.path.insert(0,str(ROOT/'scripts/research'))
from v2_proof_cache import ProofCache
spec=importlib.util.spec_from_file_location('shared_auditor',ROOT/'scripts/research/audit-v2-native-game-batch.py')
auditor=importlib.util.module_from_spec(spec);spec.loader.exec_module(auditor)
parser=argparse.ArgumentParser();parser.add_argument('--attempt',type=int,default=2);args=parser.parse_args()
def sha(path):return hashlib.sha256(Path(path).read_bytes()).hexdigest()
receipt=f'local/experiments/v2-sky-parent-constructor-921/{args.attempt:03d}/receipt.json'
cache=ProofCache()
result=auditor.audit_native(dict(native_config=REL+'/native-config.json',native_receipt=receipt,native_cases=234),cache,sha)
cache.check_stable()
doc=dict(schema=1,run=921,passed=True,native_cases=234,cases_per_variant=117,mutations=result['mutations'],native_receipt=receipt,native_receipt_sha256=result['receipt_sha256'],native_config_sha256=sha(RUN/'native-config.json'),scope_evidence_sha256=sha(RUN/'scope-evidence.json'),parent_dependencies_sha256=sha(RUN/'parent-dependencies.json'),original_functions=1,original_bytes=312,new_storage_bytes=0,source_sha256=sha(RUN/'sky_grid_921.cpp'),receipt_inputs_and_outputs_rehashed=True,source_pins=len(json.loads((ROOT/receipt).read_text())['inputs_sha256']),boundary='Standalone00460d70 bounded native/ABI proof; controlled allocator, original0045adf0 parent and full child composition unaccepted; no registry/CMake/shared-build change.')
(RUN/'validation.json').write_text(json.dumps(doc,indent=2)+'\n',encoding='utf8',newline='\n')
print(json.dumps(doc,indent=2))
