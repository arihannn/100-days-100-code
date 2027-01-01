// Q. Write a program to find the second largest element in an array.
#include <stdio.h>
#include <limits.h>
int main() {
    int n, x, first = INT_MIN, second = INT_MIN;
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &x);
        if (x > first) { second = first; first = x; }
        else if (x > second && x < first) second = x;
    }
    if (second == INT_MIN) printf("No second largest\n");
    else printf("Second largest = %d\n", second);
    return 0;
}
