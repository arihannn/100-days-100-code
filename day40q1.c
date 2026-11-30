#include <stdio.h>
#include <stdlib.h>
typedef struct Node { int data; struct Node *next; } Node;
int main() {
    int n, x;
    scanf("%d", &n);
    Node *head = NULL, *tail = NULL;
    for (int i = 0; i < n; i++) {
        scanf("%d", &x);
        Node *p = malloc(sizeof(Node)); p->data = x; p->next = NULL;
        if (!head) head = tail = p; else { tail->next = p; tail = p; }
    }
    Node *slow = head, *fast = head;
    while (fast && fast->next) { slow = slow->next; fast = fast->next->next; }
    if (slow) printf("Middle = %d\n", slow->data);
    return 0;
}
