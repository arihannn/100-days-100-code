#include <stdio.h>
int main() {
    char s[200];
    int seen[256] = {0};
    scanf("%199s", s);
    for (int i = 0; s[i]; i++) {
        unsigned char c = s[i];
        if (!seen[c]) { seen[c] = 1; putchar(c); }
    }
    putchar('\n');
    return 0;
}
