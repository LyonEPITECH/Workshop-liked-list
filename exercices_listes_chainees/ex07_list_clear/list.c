#include <stdlib.h>
#include "list.h"

/*
** EXERCICE 7 : list_clear
**
** Libère TOUS les nœuds de la liste puis met `*head` à NULL.
**
** - Ne lis jamais `node->next` après `free(node)` : sauvegarde-le avant.
** - Doit accepter une liste vide sans planter.
** - Ce test repose sur valgrind pour détecter les fuites :
**   installe-le (sudo apt install valgrind) pour une vraie validation.
*/
void list_clear(node_t **head)
{
    /* TODO */
}
