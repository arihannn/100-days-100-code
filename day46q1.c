#include <stdio.h>
#include <stdlib.h>
typedef struct DNode { int data; struct DNode *prev, *next; } DNode;
int main() {
    DNode *head = NULL, *tail = NULL;
    int n;
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        DNode *p = malloc(sizeof(DNode));
        scanf("%d", &p->data);
        p->prev = tail; p->next = NULL;
        if (tail) tail->next = p; else head = p;
        tail = p;
    }
    for (DNode *p = head; p; p = p->next) printf("%d ", p->data);
    printf("\n");
    for (DNode *p = tail; p; p = p->prev) printf("%d ", p->data);
    printf("\n");
    return 0;
}
