// Q. Write a program to append a line to a file and display the file.
#include <stdio.h>
int main() {
    char line[200];
    fgets(line, sizeof(line), stdin);
    FILE *fp = fopen("log.txt", "a+");
    if (!fp) return 1;
    fputs(line, fp);
    rewind(fp);
    int ch;
    while ((ch = fgetc(fp)) != EOF) putchar(ch);
    fclose(fp);
    return 0;
}
