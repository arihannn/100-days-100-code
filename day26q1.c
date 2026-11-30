#include <stdio.h>
int main() {
    int r, c;
    scanf("%d %d", &r, &c);
    int m[r][c];
    printf("Row Col Val\n");
    for (int i = 0; i < r; i++)
        for (int j = 0; j < c; j++) {
            scanf("%d", &m[i][j]);
            if (m[i][j] != 0) printf("%d   %d   %d\n", i, j, m[i][j]);
        }
    return 0;
}
