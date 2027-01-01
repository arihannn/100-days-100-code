#include <stdio.h>
int in[100], out[100], in_top = -1, out_top = -1;
void enqueue(int v) { in[++in_top] = v; }
int dequeue(void) {
    if (out_top < 0)
        while (in_top >= 0) out[++out_top] = in[in_top--];
    return out[out_top--];
}
int main() {
    int n, x;
    scanf("%d", &n);
    if (n > 100) n = 100;
    for (int i = 0; i < n; i++) { scanf("%d", &x); enqueue(x); }
    for (int i = 0; i < n; i++) printf("%d ", dequeue());
    return 0;
}
