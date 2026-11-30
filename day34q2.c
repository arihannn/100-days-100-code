#include <stdio.h>
int main() {
    int n, target;
    scanf("%d %d", &n, &target);
    int a[n];
    for (int i = 0; i < n; i++) scanf("%d", &a[i]);
    int l = 0, r = n - 1;
    while (l < r) {
        int sum = a[l] + a[r];
        if (sum == target) { printf("Pair: %d + %d\n", a[l], a[r]); return 0; }
        else if (sum < target) l++;
        else r--;
    }
    printf("No pair found\n");
    return 0;
}
