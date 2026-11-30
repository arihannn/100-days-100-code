#include <stdio.h>
int main() {
    char txt[200], pat[100];
    scanf("%199s %99s", txt, pat);
    for (int i = 0; txt[i]; i++) {
        int j = 0;
        while (pat[j] && txt[i + j] == pat[j]) j++;
        if (!pat[j]) { printf("Found at index %d\n", i); return 0; }
    }
    printf("Not found\n");
    return 0;
}
