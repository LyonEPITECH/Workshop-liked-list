#include <stdlib.h>
#include "list.h"
#include "helpers.h"

/* Usage : ./list_clear [liste...] */
int main(int ac, char **av)
{
    node_t *head = build_list(ac, av, 1);

    list_clear(&head);
    puts(head == NULL ? "liste videe" : "erreur: head non NULL");
    print_list(head);
    free_list(head);
    return 0;
}
