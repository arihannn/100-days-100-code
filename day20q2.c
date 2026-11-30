#include <stdio.h>
int main() {
    long n, sq, p = 1;
    scanf("%ld", &n);
    sq = n * n;
    while (p <= n) p *= 10;
    printf(((sq / p) + (sq % p) == n) ? "Kaprekar\n" : "Not Kaprekar\n");
    return 0;
}
