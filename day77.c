#include <stdio.h>
int add(int a, int b) { return a + b; }
int sub(int a, int b) { return a - b; }
int mul(int a, int b) { return a * b; }
int main() {
    int (*ops[3])(int, int) = { add, sub, mul };
    int choice, x, y;
    scanf("%d %d %d", &choice, &x, &y);
    if (choice >= 0 && choice < 3) printf("Result = %d\n", ops[choice](x, y));
    return 0;
}
