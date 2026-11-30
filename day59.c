#include <stdio.h>
int main() {
    int n;
    scanf("%d", &n);
    char w[n][100];
    for (int i = 0; i < n; i++) scanf("%99s", w[i]);
    int idx = 0;
    while (w[0][idx]) {
        char c = w[0][idx];
        for (int i = 1; i < n; i++) if (w[i][idx] != c) { w[0][idx] = '\0'; printf("LCP = %s\n", w[0]); return 0; }
        idx++;
    }
    printf("LCP = %s\n", w[0]);
    return 0;
}
