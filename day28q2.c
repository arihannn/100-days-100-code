#include <stdio.h>
int main() {
    char s[200];
    int last[256], max_len = 0, start = 0;
    for (int i = 0; i < 256; i++) last[i] = -1;
    scanf("%199s", s);
    for (int i = 0; s[i]; i++) {
        unsigned char c = s[i];
        if (last[c] >= start) start = last[c] + 1;
        last[c] = i;
        if (i - start + 1 > max_len) max_len = i - start + 1;
    }
    printf("Max unique substring length = %d\n", max_len);
    return 0;
}
