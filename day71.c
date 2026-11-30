#include <stdio.h>
int bsearch_rec(int a[], int l, int r, int k) {
    if (l > r) return -1;
    int m = l + (r - l) / 2;
    if (a[m] == k) return m;
    return (a[m] > k) ? bsearch_rec(a, l, m - 1, k) : bsearch_rec(a, m + 1, r, k);
}
int main() {
    int n, k;
    scanf("%d %d", &n, &k);
    int a[n];
    for (int i = 0; i < n; i++) scanf("%d", &a[i]);
    printf("Index = %d\n", bsearch_rec(a, 0, n - 1, k));
    return 0;
}
