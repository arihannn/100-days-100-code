#include <stdio.h>
#include <stdlib.h>
typedef struct Node { int data; struct Node *next; } Node;
Node* new_node(int v) { Node *p = malloc(sizeof(Node)); p->data = v; p->next = NULL; return p; }
Node* merge(Node *a, Node *b) {
    if (!a) return b; if (!b) return a;
    if (a->data <= b->data) { a->next = merge(a->next, b); return a; }
    b->next = merge(a, b->next); return b;
}
int main() {
    Node *a = new_node(1); a->next = new_node(4); a->next->next = new_node(7);
    Node *b = new_node(2); b->next = new_node(3); b->next->next = new_node(8);
    for (Node *p = merge(a, b); p; p = p->next) printf("%d ", p->data);
    return 0;
}
