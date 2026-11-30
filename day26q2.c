#include <stdio.h>
int main() {
    char s[100];
    scanf("%99s", s);
    for (int i = 0; s[i]; ) {
        char ch = s[i];
        int count = 0;
        while (s[i] == ch) { count++; i++; }
        printf("%c%d", ch, count);
    }
    printf("\n");
    return 0;
}
