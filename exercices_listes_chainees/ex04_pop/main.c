#include <stdlib.h>
#include <string.h>
#include "list.h"
#include "helpers.h"

/* Usage : ./pop front|back [liste...] */
int main(int ac, char **av)
{
    node_t *head;
    int out = 0;
    int ret;

    if (ac < 2)
        return 84;
    head = build_list(ac, av, 2);
    if (strcmp(av[1], "front") == 0)
        ret = pop_front(&head, &out);
    else if (strcmp(av[1], "back") == 0)
        ret = pop_back(&head, &out);
    else {
        free_list(head);
        return 84;
    }
    if (ret != 0)
        puts("erreur");
    else
        printf("supprime: %d\n", out);
    print_list(head);
    free_list(head);
    return 0;
}
