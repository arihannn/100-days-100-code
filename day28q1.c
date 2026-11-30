#include <stdio.h>
void rev_range(char *l, char *r) {
    while (l < r) { char t = *l; *l++ = *r; *r-- = t; }
}
int main() {
    char s[200];
    fgets(s, sizeof(s), stdin);
    char *start = s, *p = s;
    while (*p && *p != '\n') {
        if (*p == ' ') { rev_range(start, p - 1); start = p + 1; }
        p++;
    }
    rev_range(start, p - 1);
    printf("%s", s);
    return 0;
}
