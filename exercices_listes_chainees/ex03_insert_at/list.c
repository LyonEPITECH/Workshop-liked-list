#include <stdlib.h>
#include "list.h"

/*
** EXERCICE 3 : insert_at
**
** Insère un nœud contenant `value` à la position `index`
** (0 = début, longueur de la liste = fin).
**
** Exemple : [1 2 3], insert_at(.., 2, 9) -> [1 2 9 3]
**
** - Retourne 0 en cas de succès.
** - Retourne -1 si l'index est invalide (index > longueur) ou si malloc
**   échoue ; dans ce cas la liste doit rester INCHANGÉE.
** - Ne déréférence jamais un pointeur NULL en avançant dans la liste.
*/
int insert_at(node_t **head, size_t index, int value)
{
    /* TODO */
    return 0;
}
