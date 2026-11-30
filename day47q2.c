#include <stdio.h>
int main() {
    char s[200];
    int freq[256] = {0};
    scanf("%199s", s);
    for (int i = 0; s[i]; i++) freq[(unsigned char)s[i]]++;
    for (int i = 0; s[i]; i++) {
        if (freq[(unsigned char)s[i]] == 1) { printf("First unique = %c\n", s[i]); return 0; }
    }
    printf("None\n");
    return 0;
}
