#include <stdio.h>
int match(char o, char c) {
    return (o == '(' && c == ')') || (o == '[' && c == ']') || (o == '{' && c == '}');
}
int main() {
    char s[200], st[200];
    int top = -1, ok = 1;
    scanf("%199s", s);
    for (int i = 0; s[i]; i++) {
        char c = s[i];
        if (c == '(' || c == '[' || c == '{') st[++top] = c;
        else if (c == ')' || c == ']' || c == '}') {
            if (top < 0 || !match(st[top--], c)) { ok = 0; break; }
        }
    }
    printf((ok && top == -1) ? "Balanced\n" : "Unbalanced\n");
    return 0;
}
