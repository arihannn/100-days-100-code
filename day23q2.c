#include <stdio.h>
int main() {
    int n;
    scanf("%d", &n);
    int a[n];
    for (int i = 0; i < n; i++) scanf("%d", &a[i]);
    int max_right = a[n - 1];
    printf("%d ", max_right);
    for (int i = n - 2; i >= 0; i--) {
        if (a[i] > max_right) { max_right = a[i]; printf("%d ", max_right); }
    }
    return 0;
}
