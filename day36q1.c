#include <stdio.h>
int main() {
    int n, x, xr = 0;
    scanf("%d", &n);
    for (int i = 1; i <= n; i++) xr ^= i;
    for (int i = 0; i < n - 1; i++) { scanf("%d", &x); xr ^= x; }
    printf("Missing number = %d\n", xr);
    return 0;
}
