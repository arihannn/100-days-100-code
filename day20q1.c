#include <stdio.h>
int main() {
    unsigned int n;
    scanf("%u", &n);
    for (int i = 31; i >= 0; i--) printf("%d", (n >> i) & 1);
    printf("\n");
    return 0;
}
