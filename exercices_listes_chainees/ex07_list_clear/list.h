#ifndef LIST_H
#define LIST_H

#include <stddef.h>

typedef struct node_s {
    int value;
    struct node_s *next;
} node_t;

void list_clear(node_t **head);

#endif
