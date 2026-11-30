#include <stdio.h>
int main() {
    char s[256], out[256];
    fgets(s, sizeof(s), stdin);
    int i = 0, j = 0, space_seen = 0;
    while (s[i] == ' ' || s[i] == '\t') i++;
    for (; s[i] && s[i] != '\n'; i++) {
        if (s[i] == ' ' || s[i] == '\t') {
            if (!space_seen) { out[j++] = ' '; space_seen = 1; }
        } else { out[j++] = s[i]; space_seen = 0; }
    }
    if (j > 0 && out[j - 1] == ' ') j--;
    out[j] = '\0';
    printf("[%s]\n", out);
    return 0;
}
