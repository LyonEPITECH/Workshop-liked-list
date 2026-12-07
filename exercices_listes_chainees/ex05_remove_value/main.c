#include <stdlib.h>
#include "list.h"
#include "helpers.h"

/* Usage : ./remove_value <valeur> [liste...] */
int main(int ac, char **av)
{
    node_t *head;
    int ret;

    if (ac < 2)
        return 84;
    head = build_list(ac, av, 2);
    ret = remove_value(&head, atoi(av[1]));
    puts(ret == 0 ? "supprime" : "absent");
    print_list(head);
    free_list(head);
    return 0;
}
