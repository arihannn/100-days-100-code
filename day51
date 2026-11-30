#include <stdio.h>
int len(const char *s) { int n = 0; while (s[n]) n++; return n; }
int main() {
    char a[100], b[100];
    scanf("%99s %99s", a, b);
    int n = len(a);
    if (n != len(b) || n == 0) { printf("Not rotation\n"); return 0; }
    for (int shift = 0; shift < n; shift++) {
        int ok = 1;
        for (int i = 0; i < n; i++) if (a[(i + shift) % n] != b[i]) { ok = 0; break; }
        if (ok) { printf("Rotation\n"); return 0; }
    }
    printf("Not rotation\n");
    return 0;
}
