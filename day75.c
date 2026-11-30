#include <stdio.h>
int main() {
    int n;
    scanf("%d", &n);
    int prime[n + 1];
    for (int i = 0; i <= n; i++) prime[i] = (i >= 2);
    for (int p = 2; p * p <= n; p++)
        if (prime[p]) for (int m = p * p; m <= n; m += p) prime[m] = 0;
    for (int i = 2; i <= n; i++) if (prime[i]) printf("%d ", i);
    return 0;
}
