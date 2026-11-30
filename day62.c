#include <stdio.h>
int arr_sum(int a[], int n) { return (n == 0) ? 0 : a[n - 1] + arr_sum(a, n - 1); }
int main() {
    int n;
    scanf("%d", &n);
    int a[n];
    for (int i = 0; i < n; i++) scanf("%d", &a[i]);
    printf("Sum = %d\n", arr_sum(a, n));
    return 0;
}
