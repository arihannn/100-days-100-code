#include <stdio.h>
void rev_print(const char *s) {
    if (!*s) return;
    rev_print(s + 1);
    putchar(*s);
}
int main() {
    char s[100];
    scanf("%99s", s);
    rev_print(s);
    putchar('\n');
    return 0;
}
