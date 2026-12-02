#include <stdio.h>
#include <stdlib.h>

// Node Struct
typedef struct Node {
  int value;
  struct Node *next;
} Node;

// Creating node
Node *create_node(int value) {
  Node *n = malloc(sizeof(Node));
  if (!n) {
    /* code here */
    return NULL;
  }
  n->value = value;
  n->next = NULL;
  return n;
}

// Pushing the node
void push(Node **head, int value) {
  Node *n = create_node(value);
  n->next = NULL;
  *head = n;
}

// Printing list
void print_list(Node *head) {
  while (head) {
    printf("%d -> ", head->value);
    head = head->next;
  }
  printf("NULL\n");
}

// Free list from memory
void free_list(Node *head) {
  while (head) {
    /* code here */
    Node *next = head->next;
    free(head);
    head = next;
  }
}

int main() {
  Node *head = NULL;
  push(&head, 1);
  push(&head, 2);
  push(&head, 3);
  print_list(head);
  free_list(head);
  return 0;
}