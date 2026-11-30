#include <stdio.h>
#include <ctype.h>
int main() {
    FILE *fp = fopen("input.txt", "r");
    if (!fp) return 1;
    int ch, lines = 0, words = 0, chars = 0, in_word = 0;
    while ((ch = fgetc(fp)) != EOF) {
        chars++;
        if (ch == '\n') lines++;
        if (isspace(ch)) in_word = 0;
        else if (!in_word) { in_word = 1; words++; }
    }
    fclose(fp);
    printf("Lines: %d, Words: %d, Chars: %d\n", lines, words, chars);
    return 0;
}
