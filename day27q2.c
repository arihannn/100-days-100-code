#include <stdio.h>
int main() {
    char a[100], b[100];
    int freq[256] = {0};
    scanf("%99s %99s", a, b);
    for (int i = 0; a[i]; i++) freq[(unsigned char)a[i]]++;
    for (int i = 0; b[i]; i++) freq[(unsigned char)b[i]]--;
    for (int i = 0; i < 256; i++)
        if (freq[i] != 0) { printf("Not Anagrams\n"); return 0; }
    printf("Anagrams\n");
    return 0;
}
