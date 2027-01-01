// Q. Write a program to print an array in reverse using pointers.
#include <stdio.h>
int main() {
    int n;
    scanf("%d", &n);
    int a[n];
    for (int *p = a; p < a + n; p++) scanf("%d", p);
    for (int *p = a + n - 1; p >= a; p--) printf("%d ", *p);
    printf("\n");
    return 0;
}
