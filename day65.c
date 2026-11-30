#include <stdio.h>
int main() {
    int n;
    scanf("%d", &n);
    int a[n];
    for (int i = 0; i < n; i++) scanf("%d", &a[i]);
    for (int mask = 0; mask < (1 << n); mask++) {
        printf("{ ");
        for (int i = 0; i < n; i++) if (mask & (1 << i)) printf("%d ", a[i]);
        printf("}\n");
    }
    return 0;
}
