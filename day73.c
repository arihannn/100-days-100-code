#include <stdio.h>
int main() {
    int n;
    scanf("%d", &n);
    for (int f = 2; f * f <= n; f++) {
        while (n % f == 0) { printf("%d ", f); n /= f; }
    }
    if (n > 1) printf("%d", n);
    printf("\n");
    return 0;
}
