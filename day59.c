#include <stdio.h>
int main() {
    char s[200], ch;
    int j = 0;
    scanf("%199s %c", s, &ch);
    for (int i = 0; s[i]; i++)
        if (s[i] != ch) s[j++] = s[i];
    s[j] = '\0';
    printf("Result = %s\n", s);
    return 0;
}
