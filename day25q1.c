#include <stdio.h>
int main() {
    int r, c;
    scanf("%d %d", &r, &c);
    int m[r][c];
    for (int i = 0; i < r; i++)
        for (int j = 0; j < c; j++) scanf("%d", &m[i][j]);
    for (int i = 0; i < r; i++) {
        int col = 0;
        for (int j = 1; j < c; j++) if (m[i][j] < m[i][col]) col = j;
        int ok = 1;
        for (int k = 0; k < r; k++) if (m[k][col] > m[i][col]) ok = 0;
        if (ok) printf("Saddle point = %d at (%d,%d)\n", m[i][col], i, col);
    }
    return 0;
}
