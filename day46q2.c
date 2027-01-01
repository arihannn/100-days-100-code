#include <stdio.h>
#include <stdlib.h>
typedef struct Node { int data; struct Node *next; } Node;
int main() {
    Node *last = NULL;
    int n;
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        Node *p = malloc(sizeof(Node));
        scanf("%d", &p->data);
        if (!last) p->next = p;
        else { p->next = last->next; last->next = p; }
        last = p;
    }
    if (last) {
        Node *p = last->next;
        do { printf("%d ", p->data); p = p->next; } while (p != last->next);
    }
    return 0;
}
