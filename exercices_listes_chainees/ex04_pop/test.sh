#!/usr/bin/env bash
# Test automatique de l'exercice (binaire : pop)

BIN="./pop"
pass=0
fail=0

make -s || { echo "Compilation impossible."; exit 1; }
[ -x "$BIN" ] || { echo "Binaire $BIN introuvable."; exit 1; }

if command -v valgrind > /dev/null 2>&1; then
    VG="valgrind -q --leak-check=full --error-exitcode=42"
else
    VG=""
    echo "(valgrind absent : les fuites mémoire ne sont pas vérifiées)"
fi

# check "description" "sortie attendue" [arguments du programme...]
check() {
    local desc="$1" expected="$2"
    shift 2
    local actual status
    actual=$($VG "$BIN" "$@" 2>/dev/null)
    status=$?
    if [ "$status" -eq 42 ]; then
        echo "[KO] $desc -> fuite mémoire ou accès invalide (lance valgrind pour le détail)"
        fail=$((fail + 1))
    elif [ "$status" -ne 0 ]; then
        echo "[KO] $desc -> code de retour $status (crash ?)"
        fail=$((fail + 1))
    elif [ "$actual" == "$expected" ]; then
        echo "[OK] $desc"
        pass=$((pass + 1))
    else
        echo "[KO] $desc"
        echo "     attendu : $(printf '%s' "$expected" | tr '\n' '|')"
        echo "     obtenu  : $(printf '%s' "$actual" | tr '\n' '|')"
        fail=$((fail + 1))
    fi
}

check "pop_front, 3 éléments" $'supprime: 1\n2 3' front 1 2 3
check "pop_back, 3 éléments" $'supprime: 3\n1 2' back 1 2 3
check "pop_back, 2 éléments" $'supprime: 2\n1' back 1 2
check "pop_front, 1 élément" $'supprime: 7\n(vide)' front 7
check "pop_back, 1 élément" $'supprime: 7\n(vide)' back 7
check "pop_front, liste vide" $'erreur\n(vide)' front
check "pop_back, liste vide" $'erreur\n(vide)' back

echo
echo "Résultat : $pass réussi(s), $fail échoué(s)"
[ "$fail" -eq 0 ]
