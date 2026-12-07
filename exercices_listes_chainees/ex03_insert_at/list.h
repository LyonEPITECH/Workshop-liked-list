#ifndef LIST_H
#define LIST_H

#include <stddef.h>

typedef struct node_s {
    int value;
    struct node_s *next;
} node_t;

int insert_at(node_t **head, size_t index, int value);

#endif
