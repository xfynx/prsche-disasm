"""Read-only Run926 proof audit; never rebuilds or edits frozen evidence."""
import hashlib
import importlib.util
import json
from pathlib import Path
import sys
ROOT=Path(__file__).resolve().parents[5]
RUN=Path(__file__).resolve().parent
sys.path.insert(0,str(ROOT/'scripts/research'))
from v2_shared_manifests import ManifestReader
spec=importlib.util.spec_from_file_location('shared_auditor',ROOT/'scripts/research/audit-v2-native-game-batch.py')
auditor=importlib.util.module_from_spec(spec);spec.loader.exec_module(auditor)
cache=ManifestReader(ROOT).cache
def sha(p):return hashlib.sha256(cache.data(Path(p).resolve())).hexdigest()
relative=RUN.relative_to(ROOT).as_posix()
result=auditor.audit_native(dict(native_config=relative+'/native-config.json',native_receipt='local/experiments/v2-sky-row-construction-926/002/receipt.json',native_cases=128),cache,sha)
cache.check_stable()
print(json.dumps(result))
