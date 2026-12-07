#include <stdlib.h>
#include "list.h"
#include "helpers.h"

/* Usage : ./push_back [valeurs...]  -> push_back de chaque valeur, puis affichage */
int main(int ac, char **av)
{
    node_t *head = NULL;

    for (int i = 1; i < ac; i++) {
        if (push_back(&head, atoi(av[i])) != 0) {
            free_list(head);
            return 1;
        }
    }
    print_list(head);
    free_list(head);
    return 0;
}
