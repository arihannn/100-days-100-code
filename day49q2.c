#include <stdio.h>
#include <string.h>
int main() {
    char s[200], best[200] = "";
    fgets(s, sizeof(s), stdin);
    for (char *w = strtok(s, " \n"); w; w = strtok(NULL, " \n"))
        if (strlen(w) > strlen(best)) strcpy(best, w);
    printf("Longest word = %s\n", best);
    return 0;
}
