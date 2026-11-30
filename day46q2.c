#include <stdio.h>
#include <stdlib.h>
typedef struct Node { int data; struct Node *next; } Node;
int main() {
    Node *a = malloc(sizeof(Node)), *b = malloc(sizeof(Node)), *c = malloc(sizeof(Node));
    a->data = 1; b->data = 2; c->data = 3;
    a->next = b; b->next = c; c->next = b; // cycle at b
    Node *slow = a, *fast = a;
    int cycle = 0;
    while (fast && fast->next) {
        slow = slow->next; fast = fast->next->next;
        if (slow == fast) { cycle = 1; break; }
    }
    printf(cycle ? "Cycle detected\n" : "No cycle\n");
    return 0;
}
