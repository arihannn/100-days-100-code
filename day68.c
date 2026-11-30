#include <stdio.h>
void swap(char *a, char *b) { char t = *a; *a = *b; *b = t; }
void permute(char *s, int l, int r) {
    if (l == r) { printf("%s\n", s); return; }
    for (int i = l; i <= r; i++) {
        swap(&s[l], &s[i]);
        permute(s, l + 1, r);
        swap(&s[l], &s[i]);
    }
}
int main() {
    char s[10];
    scanf("%9s", s);
    int n = 0; while (s[n]) n++;
    permute(s, 0, n - 1);
    return 0;
}
