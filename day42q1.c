#include <stdio.h>
#include <ctype.h>
int prec(char op) {
    if (op == '+' || op == '-') return 1;
    if (op == '*' || op == '/') return 2;
    return 0;
}
int main() {
    char s[100], st[100];
    int top = -1;
    scanf("%99s", s);
    for (int i = 0; s[i]; i++) {
        char c = s[i];
        if (isalnum((unsigned char)c)) putchar(c);
        else if (c == '(') st[++top] = c;
        else if (c == ')') {
            while (top >= 0 && st[top] != '(') putchar(st[top--]);
            if (top >= 0) top--;
        } else {
            while (top >= 0 && prec(st[top]) >= prec(c)) putchar(st[top--]);
            st[++top] = c;
        }
    }
    while (top >= 0) putchar(st[top--]);
    putchar('\n');
    return 0;
}
