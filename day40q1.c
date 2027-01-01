#include <stdio.h>
#include <stdlib.h>
typedef struct Node { int data; struct Node *next; } Node;
Node* build(int n) {
    Node *head = NULL, *tail = NULL;
    for (int i = 0; i < n; i++) {
        Node *p = malloc(sizeof(Node));
        scanf("%d", &p->data); p->next = NULL;
        if (!head) head = tail = p;
        else { tail->next = p; tail = p; }
    }
    return head;
}
int main() {
    int n, pos;
    scanf("%d", &n);
    Node *head = build(n);
    scanf("%d", &pos);
    Node **link = &head;
    for (int i = 0; i < pos && *link; i++) link = &(*link)->next;
    if (pos >= 0 && *link) { Node *t = *link; *link = t->next; free(t); }
    for (Node *p = head; p; p = p->next) printf("%d ", p->data);
    return 0;
}
