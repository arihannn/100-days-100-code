#include <stdio.h>
int main() {
    int n, pos = 0;
    scanf("%d", &n);
    int a[n];
    for (int i = 0; i < n; i++) scanf("%d", &a[i]);
    for (int i = 0; i < n; i++) if (a[i] != 0) a[pos++] = a[i];
    while (pos < n) a[pos++] = 0;
    for (int i = 0; i < n; i++) printf("%d ", a[i]);
    return 0;
}
