#include <stdio.h>
#include <string.h>
int main() {
    char key[100], line[512];
    scanf("%99s", key);
    FILE *fp = fopen("notes.txt", "r");
    if (!fp) return 1;
    int line_no = 0;
    while (fgets(line, sizeof(line), fp)) {
        line_no++;
        if (strstr(line, key)) printf("Line %d: %s", line_no, line);
    }
    fclose(fp);
    return 0;
}
