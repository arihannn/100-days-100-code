// Q. Write a program to sort an array using quick sort.
#include <stdio.h>
void swap(int *a, int *b) { int t = *a; *a = *b; *b = t; }
void quick_sort(int a[], int l, int r) {
    if (l >= r) return;
    int pivot = a[r], pos = l;
    for (int i = l; i < r; i++)
        if (a[i] < pivot) swap(&a[i], &a[pos++]);
    swap(&a[pos], &a[r]);
    quick_sort(a, l, pos - 1);
    quick_sort(a, pos + 1, r);
}
int main() {
    int n;
    scanf("%d", &n);
    int a[n];
    for (int i = 0; i < n; i++) scanf("%d", &a[i]);
    quick_sort(a, 0, n - 1);
    for (int i = 0; i < n; i++) printf("%d ", a[i]);
    printf("\n");
    return 0;
}
