#include <stdio.h>
int main() {
    int n;
    scanf("%d", &n);
    int a[n], res[n], st[n], top = -1;
    for (int i = 0; i < n; i++) scanf("%d", &a[i]);
    for (int i = n - 1; i >= 0; i--) {
        while (top >= 0 && st[top] <= a[i]) top--;
        res[i] = (top >= 0) ? st[top] : -1;
        st[++top] = a[i];
    }
    for (int i = 0; i < n; i++) printf("%d ", res[i]);
    return 0;
}
