#ifndef HELPERS_H
#define HELPERS_H

/* Fonctions utilitaires FOURNIES : ne pas modifier. */

#include <stdio.h>
#include <stdlib.h>
#include "list.h"

static inline void print_list(const node_t *head)
{
    if (head == NULL) {
        puts("(vide)");
        return;
    }
    for (; head != NULL; head = head->next)
        printf("%d%s", head->value, head->next ? " " : "\n");
}

static inline void free_list(node_t *head)
{
    node_t *next;

    while (head != NULL) {
        next = head->next;
        free(head);
        head = next;
    }
}

/* Construit une liste (dans l'ordre) à partir de av[start..ac-1]. */
static inline node_t *build_list(int ac, char **av, int start)
{
    node_t *head = NULL;
    node_t **tail = &head;

    for (int i = start; i < ac; i++) {
        *tail = malloc(sizeof(node_t));
        if (*tail == NULL) {
            free_list(head);
            return NULL;
        }
        (*tail)->value = atoi(av[i]);
        (*tail)->next = NULL;
        tail = &(*tail)->next;
    }
    return head;
}

#endif
