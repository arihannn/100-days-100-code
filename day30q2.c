#include <stdio.h>
int josephus(int n, int k) {
    return (n == 1) ? 0 : (josephus(n - 1, k) + k) % n;
}
int main() {
    int n, k;
    scanf("%d %d", &n, &k);
    printf("Survivor (1-indexed) = %d\n", josephus(n, k) + 1);
    return 0;
}
