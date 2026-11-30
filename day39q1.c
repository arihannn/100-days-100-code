#include <stdio.h>
#include <stdlib.h>
typedef struct Node { int data; struct Node *next; } Node;
Node* push(Node *h, int v) { Node *p = malloc(sizeof(Node)); p->data = v; p->next = h; return p; }
int main() {
    Node *h = NULL;
    for (int i = 1; i <= 5; i++) h = push(h, i);
    Node *prev = NULL, *curr = h;
    while (curr) { Node *nxt = curr->next; curr->next = prev; prev = curr; curr = nxt; }
    for (Node *p = prev; p; p = p->next) printf("%d ", p->data);
    return 0;
}
