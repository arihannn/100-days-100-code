#include <stdio.h>
int main() {
    unsigned int n;
    int count = 0;
    scanf("%u", &n);
    while (n) { n &= (n - 1); count++; }
    printf("Set bits = %d\n", count);
    return 0;
}
