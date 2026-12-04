"""Rehash Run927's native receipt through the shared original-game auditor."""
import argparse
import hashlib
import importlib.util
import json
from pathlib import Path
import sys

ROOT = Path(__file__).resolve().parents[5]
RUN = Path(__file__).resolve().parent
PREFIX = RUN.relative_to(ROOT).as_posix()
sys.path.insert(0, str(ROOT / 'scripts/research'))
from v2_proof_cache import ProofCache


def digest(path):
    return hashlib.sha256(Path(path).read_bytes()).hexdigest()


parser = argparse.ArgumentParser()
parser.add_argument('--attempt', type=int, required=True)
parser.add_argument('--write-validation', action='store_true')
args = parser.parse_args()
spec = importlib.util.spec_from_file_location('shared_auditor', ROOT / 'scripts/research/audit-v2-native-game-batch.py')
auditor = importlib.util.module_from_spec(spec)
spec.loader.exec_module(auditor)
receipt_path = f'local/experiments/v2-sky-vertex-generator-927/{args.attempt:03d}/receipt.json'
receipt = json.loads((ROOT / receipt_path).read_text(encoding='utf8'))
cache = ProofCache()
result = auditor.audit_native({
    'native_config': f'{PREFIX}/native-config.json',
    'native_receipt': receipt_path,
    'native_cases': 696,
}, cache, digest)
cache.check_stable()
summary = {
    'schema': 1, 'run': 927, 'passed': True, 'native_cases': result['cases'],
    'direct_leaf_cases': 528, 'constructor_composition_cases': 168,
    'mutations': result['mutations'], 'native_receipt': receipt_path,
    'native_receipt_sha256': result['receipt_sha256'],
    'native_config_sha256': digest(RUN / 'native-config.json'),
    'scope_evidence_sha256': digest(RUN / 'scope-evidence.json'),
    'source_sha256': digest(RUN / 'sky_vertex_generator_927.cpp'),
    'original_functions': 1, 'original_bytes': 248, 'new_game_storage_bytes': 0,
    'source_pins': len(receipt['inputs_sha256']), 'receipt_inputs_and_outputs_rehashed': True,
    'boundary': 'Real leaf and bounded Run924 composition; parameter/reset, heap and virtual dispatch remain outside this proof. No registry/CMake/shared-build change.',
}
listing = json.dumps(summary, indent=2) + '\n'
if args.write_validation:
    (RUN / 'validation.json').write_text(listing, encoding='utf8', newline='\n')
print(listing, end='')
