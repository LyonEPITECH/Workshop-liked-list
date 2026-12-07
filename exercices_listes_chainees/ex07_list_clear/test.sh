#!/usr/bin/env bash
# Test automatique de l'exercice (binaire : list_clear)

BIN="./list_clear"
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

check "liste vide" $'liste videe\n(vide)'
check "un élément" $'liste videe\n(vide)' 42
check "trois éléments" $'liste videe\n(vide)' 1 2 3
check "mille éléments" $'liste videe\n(vide)' $(seq 1 1000)

echo
echo "Résultat : $pass réussi(s), $fail échoué(s)"
[ "$fail" -eq 0 ]
