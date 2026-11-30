#include <stdio.h>
int main() {
    long n, l = 0, r, ans = 0;
    scanf("%ld", &n);
    r = n;
    while (l <= r) {
        long m = l + (r - l) / 2;
        if (m * m <= n) { ans = m; l = m + 1; }
        else r = m - 1;
    }
    printf("Floor sqrt = %ld\n", ans);
    return 0;
}
