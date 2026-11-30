#include <stdio.h>
#include <stdlib.h>
typedef struct Node { int data; struct Node *next; } Node;
int main() {
    int n, x, target;
    scanf("%d %d", &n, &target);
    Node *head = NULL, *tail = NULL;
    for (int i = 0; i < n; i++) {
        scanf("%d", &x);
        Node *p = malloc(sizeof(Node)); p->data = x; p->next = NULL;
        if (!head) head = tail = p; else { tail->next = p; tail = p; }
    }
    while (head && head->data == target) { Node *t = head; head = head->next; free(t); }
    for (Node *cur = head; cur && cur->next; ) {
        if (cur->next->data == target) { Node *t = cur->next; cur->next = t->next; free(t); }
        else cur = cur->next;
    }
    for (Node *p = head; p; p = p->next) printf("%d ", p->data);
    return 0;
}
