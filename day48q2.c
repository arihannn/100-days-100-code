#include <stdio.h>
#include <ctype.h>
#include <string.h>
int main() {
    char s[200];
    int v = 0, c = 0, d = 0, sp = 0;
    fgets(s, sizeof(s), stdin);
    for (int i = 0; s[i]; i++) {
        unsigned char ch = s[i];
        if (isalpha(ch)) { if (strchr("aeiou", tolower(ch))) v++; else c++; }
        else if (isdigit(ch)) d++;
        else if (ch == ' ') sp++;
    }
    printf("Vowels=%d Consonants=%d Digits=%d Spaces=%d\n", v, c, d, sp);
    return 0;
}
