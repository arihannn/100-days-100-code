#include <stdio.h>
#include <stdlib.h>
int main() {
    int cap = 2, n = 0, x;
    int *arr = malloc(cap * sizeof(int));
    while (scanf("%d", &x) == 1 && x != -1) {
        if (n == cap) { cap *= 2; arr = realloc(arr, cap * sizeof(int)); }
        arr[n++] = x;
    }
    for (int i = 0; i < n; i++) printf("%d ", arr[i]);
    free(arr);
    return 0;
}
