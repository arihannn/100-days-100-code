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
    int n, key, count = 0, found = -1;
    scanf("%d", &n);
    Node *head = build(n);
    scanf("%d", &key);
    for (Node *p = head; p; p = p->next, count++)
        if (found < 0 && p->data == key) found = count;
    printf("Nodes = %d, Position of %d = %d\n", count, key, found);
    return 0;
}
