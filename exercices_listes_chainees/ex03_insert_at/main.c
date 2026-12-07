#include <stdlib.h>
#include "list.h"
#include "helpers.h"

/* Usage : ./insert_at <index> <valeur> [liste...] */
int main(int ac, char **av)
{
    node_t *head;
    int ret;

    if (ac < 3)
        return 84;
    head = build_list(ac, av, 3);
    ret = insert_at(&head, (size_t)atoi(av[1]), atoi(av[2]));
    if (ret != 0)
        puts("erreur");
    print_list(head);
    free_list(head);
    return 0;
}
