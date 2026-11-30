#include <stdio.h>
#define CAP 5
int main() {
    int q[CAP], front = 0, rear = 0, count = 0;
    int ops[] = {10, 20, 30, 40, 50};
    for (int i = 0; i < 5; i++) {
        if (count < CAP) { q[rear] = ops[i]; rear = (rear + 1) % CAP; count++; }
    }
    while (count > 0) {
        printf("%d ", q[front]);
        front = (front + 1) % CAP; count--;
    }
    return 0;
}
