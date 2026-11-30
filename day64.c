#include <stdio.h>
int is_pal(const char *s, int l, int r) {
    if (l >= r) return 1;
    return (s[l] == s[r]) && is_pal(s, l + 1, r - 1);
}
int main() {
    char s[100];
    scanf("%99s", s);
    int n = 0; while (s[n]) n++;
    printf(is_pal(s, 0, n - 1) ? "Palindrome\n" : "Not Palindrome\n");
    return 0;
}
