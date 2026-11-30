#include <stdio.h>
int main() {
    unsigned int n;
    scanf("%u", &n);
    printf((n && !(n & (n - 1))) ? "Power of 2\n" : "Not a power of 2\n");
    return 0;
}
