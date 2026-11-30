#include <stdio.h>
int main() {
    int n;
    scanf("%d", &n);
    int a[n];
    for (int i = 0; i < n; i++) scanf("%d", &a[i]);
    for (int i = 0; i < n; i++) {
        int left_ok = (i == 0) || (a[i] >= a[i - 1]);
        int right_ok = (i == n - 1) || (a[i] >= a[i + 1]);
        if (left_ok && right_ok) { printf("Peak = %d at index %d\n", a[i], i); return 0; }
    }
    return 0;
}
