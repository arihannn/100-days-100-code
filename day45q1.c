#include <stdio.h>
int main() {
    char s[100], st[100];
    int top = -1;
    scanf("%99s", s);
    for (int i = 0; s[i]; i++) st[++top] = s[i];
    while (top >= 0) putchar(st[top--]);
    putchar('\n');
    return 0;
}
