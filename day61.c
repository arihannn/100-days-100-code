#include <stdio.h>
long long fast_pow(long long base, long long exp) {
    long long res = 1;
    while (exp > 0) {
        if (exp & 1) res *= base;
        base *= base;
        exp >>= 1;
    }
    return res;
}
int main() {
    long long b, e;
    scanf("%lld %lld", &b, &e);
    printf("%lld\n", fast_pow(b, e));
    return 0;
}
