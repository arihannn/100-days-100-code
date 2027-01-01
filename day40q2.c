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
    int n, k;
    scanf("%d", &n);
    Node *head = build(n);
    scanf("%d", &k);
    Node *fast = head, *slow = head;
    for (int i = 0; i < k; i++) {
        if (!fast) { printf("Out of range\n"); return 0; }
        fast = fast->next;
    }
    if (k <= 0) { printf("Out of range\n"); return 0; }
    while (fast) { fast = fast->next; slow = slow->next; }
    printf("Node %d from end = %d\n", k, slow->data);
    return 0;
}
