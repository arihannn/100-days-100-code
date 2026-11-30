#include <stdio.h>
#include <stdlib.h>
typedef struct Node { int data; struct Node *next; } Node;
int main() {
    Node *head = NULL;
    int n, x;
    scanf("%d", &n);
    while (n--) {
        scanf("%d", &x);
        Node *p = malloc(sizeof(Node));
        p->data = x; p->next = head; head = p;
    }
    for (Node *cur = head; cur; cur = cur->next) printf("%d -> ", cur->data);
    printf("NULL\n");
    return 0;
}
