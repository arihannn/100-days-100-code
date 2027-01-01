#include <stdio.h>
#include <string.h>
#include <ctype.h>
int main() {
    FILE *fp = fopen("input.txt", "r");
    if (!fp) return 1;
    int ch, vowels = 0;
    while ((ch = fgetc(fp)) != EOF)
        if (ch && strchr("aeiou", tolower(ch))) vowels++;
    fclose(fp);
    printf("Vowels in file: %d\n", vowels);
    return 0;
}
