#include <stdio.h>
int main() {
    int n, cand = 0, count = 0;
    scanf("%d", &n);
    int a[n];
    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
        if (count == 0) cand = a[i];
        count += (a[i] == cand) ? 1 : -1;
    }
    printf("Candidate = %d\n", cand);
    return 0;
}
