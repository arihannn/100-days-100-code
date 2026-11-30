#include <stdio.h>
int main() {
    char s[200];
    int shift;
    scanf("%199s %d", s, &shift);
    shift = ((shift % 26) + 26) % 26;
    for (int i = 0; s[i]; i++) {
        if (s[i] >= 'a' && s[i] <= 'z') s[i] = 'a' + (s[i] - 'a' + shift) % 26;
        else if (s[i] >= 'A' && s[i] <= 'Z') s[i] = 'A' + (s[i] - 'A' + shift) % 26;
    }
    printf("Cipher = %s\n", s);
    return 0;
}
