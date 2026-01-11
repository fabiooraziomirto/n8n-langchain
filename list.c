#include "list.h"
#include <stdio.h>
#include <stdlib.h>

/**
 * Linked list implementation
 */

Node *node_create(int data) {
  Node *node = (Node *)malloc(sizeof(Node));
  if (node == NULL) {
    fprintf(stderr, "Memory allocation failed\n");
    return NULL;
  }

  node->data = data;
  node->next = NULL;
  return node;
}

List *list_create() {
  List *list = (List *)malloc(sizeof(List));
  if (list == NULL) {
    fprintf(stderr, "Memory allocation failed\n");
    return NULL;
  }

  list->head = NULL;
  list->size = 0;
  return list;
}

void list_free(List *list) {
  if (list == NULL) {
    return;
  }

  Node *current = list->head;
  while (current != NULL) {
    Node *next = current->next;
    free(current);
    current = next;
  }

  free(list);
}

int list_append(List *list, int data) {
  if (list == NULL) {
    return -1;
  }

  Node *new_node = node_create(data);
  if (new_node == NULL) {
    return -1;
  }

  if (list->head == NULL) {
    list->head = new_node;
  } else {
    Node *current = list->head;
    while (current->next != NULL) {
      current = current->next;
    }
    current->next = new_node;
  }

  list->size++;
  return 0;
}

int list_prepend(List *list, int data) {
  if (list == NULL) {
    return -1;
  }

  Node *new_node = node_create(data);
  if (new_node == NULL) {
    return -1;
  }

  new_node->next = list->head;
  list->head = new_node;
  list->size++;

  return 0;
}

int list_remove(List *list, int data) {
  if (list == NULL || list->head == NULL) {
    return -1;
  }

  // Check if head needs to be removed
  if (list->head->data == data) {
    Node *temp = list->head;
    list->head = list->head->next;
    free(temp);
    list->size--;
    return 0;
  }

  // Search for node to remove
  Node *current = list->head;
  while (current->next != NULL) {
    if (current->next->data == data) {
      Node *temp = current->next;
      current->next = current->next->next;
      free(temp);
      list->size--;
      return 0;
    }
    current = current->next;
  }

  return -1; // Not found
}

int list_contains(const List *list, int data) {
  if (list == NULL) {
    return 0;
  }

  Node *current = list->head;
  while (current != NULL) {
    if (current->data == data) {
      return 1;
    }
    current = current->next;
  }

  return 0;
}

int list_find(const List *list, int data) {
  if (list == NULL) {
    return -1;
  }

  int index = 0;
  Node *current = list->head;
  while (current != NULL) {
    if (current->data == data) {
      return index;
    }
    current = current->next;
    index++;
  }

  return -1; // Not found
}

void list_print(const List *list) {
  if (list == NULL) {
    printf("List is NULL\n");
    return;
  }

  printf("List (size=%zu): [", list->size);

  Node *current = list->head;
  while (current != NULL) {
    printf("%d", current->data);
    if (current->next != NULL) {
      printf(", ");
    }
    current = current->next;
  }

  printf("]\n");
}
