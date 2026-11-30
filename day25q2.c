#include <stdio.h>
int main() {
    int r, c, sum = 0;
    scanf("%d %d", &r, &c);
    int m[r][c];
    for (int i = 0; i < r; i++)
        for (int j = 0; j < c; j++) {
            scanf("%d", &m[i][j]);
            if (i == 0 || i == r - 1 || j == 0 || j == c - 1) sum += m[i][j];
        }
    printf("Boundary sum = %d\n", sum);
    return 0;
}
