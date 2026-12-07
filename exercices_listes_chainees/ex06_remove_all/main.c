#include <stdlib.h>
#include "list.h"
#include "helpers.h"

/* Usage : ./remove_all <valeur> [liste...] */
int main(int ac, char **av)
{
    node_t *head;
    int count;

    if (ac < 2)
        return 84;
    head = build_list(ac, av, 2);
    count = remove_all(&head, atoi(av[1]));
    printf("supprimes: %d\n", count);
    print_list(head);
    free_list(head);
    return 0;
}
