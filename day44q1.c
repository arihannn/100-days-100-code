#include <stdio.h>
#define CAP 5
int d[CAP], front = 0, count = 0;
void push_front(int v) {
    if (count == CAP) return;
    front = (front - 1 + CAP) % CAP;
    d[front] = v;
    count++;
}
void push_back(int v) {
    if (count == CAP) return;
    d[(front + count) % CAP] = v;
    count++;
}
int main() {
    push_back(20); push_back(30); push_front(10);
    push_back(40); push_front(5);
    for (int i = 0; i < count; i++) printf("%d ", d[(front + i) % CAP]);
    return 0;
}
