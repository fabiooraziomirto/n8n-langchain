#ifndef LIST_H
#define LIST_H

#include <stddef.h>

/**
 * Linked list node structure
 */
typedef struct Node {
  int data;
  struct Node *next;
} Node;

/**
 * Linked list structure
 */
typedef struct List {
  Node *head;
  size_t size;
} List;

/**
 * Node operations
 */
Node *node_create(int data);

/**
 * List operations
 */

// Create a new empty list
List *list_create();

// Free a list and all its nodes
void list_free(List *list);

// Append data to the end of the list
int list_append(List *list, int data);

// Prepend data to the beginning of the list
int list_prepend(List *list, int data);

// Remove first occurrence of data from list
int list_remove(List *list, int data);

// Check if list contains data
int list_contains(const List *list, int data);

// Find index of data in list (-1 if not found)
int list_find(const List *list, int data);

// Print list contents
void list_print(const List *list);

#endif // LIST_H
