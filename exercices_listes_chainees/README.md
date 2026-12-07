# Listes chaînées en C — 7 exercices progressifs

| # | Dossier | Fonction(s) à écrire | Notion clé |
|---|---------|----------------------|------------|
| 1 | `ex01_push_front` | `push_front` | `node_t **`, malloc, nouvelle tête |
| 2 | `ex02_push_back` | `push_back` | parcours, liste vide |
| 3 | `ex03_insert_at` | `insert_at` | insertion à un index, gestion d'erreur |
| 4 | `ex04_pop` | `pop_front`, `pop_back` | free, liste à un élément |
| 5 | `ex05_remove_value` | `remove_value` | suppression tête/milieu/queue |
| 6 | `ex06_remove_all` | `remove_all` | ne pas avancer après un free |
| 7 | `ex07_list_clear` | `list_clear` | libération complète, valgrind |

## Contenu de chaque dossier
- `list.h` : la structure `node_t` et les prototypes (ne pas modifier)
- `list.c` : **le fichier à compléter** (le sujet est dans le commentaire)
- `main.c` + `helpers.h` : programme de test fourni (ne pas modifier)
- `Makefile` : `make`, `make clean`, `make fclean`, `make re`, `make test`
- `test.sh` : compile, lance plusieurs cas et affiche `[OK]` / `[KO]`

## Utilisation
```bash
cd ex01_push_front
# édite list.c
make test          # ou ./test.sh
./push_front 1 2 3 # tu peux aussi lancer le binaire à la main
```
Tout lancer d'un coup : `./run_all.sh`

Si `valgrind` est installé, `test.sh` l'utilise automatiquement : une fuite
mémoire ou un accès invalide fait échouer le test.

`corrections/` contient une solution par exercice. Essaie d'abord sans !
