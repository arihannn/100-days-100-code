
#include <stdio.h>
int main() {
    int n, x, freq[1000] = {0};
    scanf("%d", &n);
    for (int i = 0; i < n; i++) { scanf("%d", &x); if (x >= 0 && x < 1000) freq[x]++; }
    for (int i = 0; i < 1000; i++)
        while (freq[i]--) printf("%d ", i);
    return 0;
}
