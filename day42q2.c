#include <stdio.h>
#include <ctype.h>
int main() {
    char exp[100];
    int st[100], top = -1;
    scanf("%99s", exp);
    for (int i = 0; exp[i]; i++) {
        if (isdigit((unsigned char)exp[i])) st[++top] = exp[i] - '0';
        else {
            int b = st[top--], a = st[top--];
            if (exp[i] == '+') st[++top] = a + b;
            else if (exp[i] == '-') st[++top] = a - b;
            else if (exp[i] == '*') st[++top] = a * b;
            else if (exp[i] == '/') st[++top] = a / b;
        }
    }
    printf("Result = %d\n", st[top]);
    return 0;
}
