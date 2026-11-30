#include <stdio.h>
int main() {
    char s[200], best_c = 0;
    int freq[256] = {0}, best = 0;
    scanf("%199s", s);
    for (int i = 0; s[i]; i++) {
        unsigned char c = s[i];
        freq[c]++;
        if (freq[c] > best) { best = freq[c]; best_c = (char)c; }
    }
    printf("Char '%c' appears %d times\n", best_c, best);
    return 0;
}
