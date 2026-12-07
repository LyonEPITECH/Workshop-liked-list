#include <stdlib.h>
#include "list.h"

/*
** EXERCICE 5 : remove_value
**
** Supprime (et libère) la PREMIÈRE occurrence de `value` dans la liste.
**
** - Retourne 0 si un nœud a été supprimé, -1 si la valeur est absente.
** - Cas à gérer : suppression en tête, au milieu, en queue, liste vide.
** - Seule la première occurrence est supprimée : [1 2 2 3] -> [1 2 3].
** - Astuce : avec un node_t ** qui avance (head = &(*head)->next),
**   supprimer = `*head = tmp->next` ; la tête n'est plus un cas à part.
*/
int remove_value(node_t **head, int value)
{
    /* TODO */
    return 0;
}
