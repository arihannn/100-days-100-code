#include <stdio.h>
#include <ctype.h>
int main() {
    char s[200];
    int sum = 0, curr = 0;
    scanf("%199s", s);
    for (int i = 0; s[i]; i++) {
        if (isdigit((unsigned char)s[i])) curr = curr * 10 + (s[i] - '0');
        else { sum += curr; curr = 0; }
    }
    sum += curr;
    printf("Sum = %d\n", sum);
    return 0;
}
