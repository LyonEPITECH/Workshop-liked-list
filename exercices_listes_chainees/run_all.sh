#!/usr/bin/env bash
# Lance les tests de tous les exercices.
cd "$(dirname "$0")" || exit 1
total=0
ok=0
for d in ex*/; do
    echo "=== $d ==="
    if (cd "$d" && ./test.sh); then ok=$((ok + 1)); fi
    total=$((total + 1))
    echo
done
echo "Exercices validés : $ok / $total"
