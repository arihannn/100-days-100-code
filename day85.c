#include <stdio.h>
int main() {
    int r, c;
    scanf("%d %d", &r, &c);
    int g[r][c], nxt[r][c];
    for (int i = 0; i < r; i++)
        for (int j = 0; j < c; j++) scanf("%d", &g[i][j]);
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            int live = 0;
            for (int di = -1; di <= 1; di++)
                for (int dj = -1; dj <= 1; dj++)
                    if ((di || dj) && i+di >= 0 && i+di < r && j+dj >= 0 && j+dj < c)
                        live += g[i+di][j+dj];
            if (g[i][j] == 1) nxt[i][j] = (live == 2 || live == 3);
            else nxt[i][j] = (live == 3);
        }
    }
    for (int i = 0; i < r; i++, printf("\n"))
        for (int j = 0; j < c; j++) printf("%d ", nxt[i][j]);
    return 0;
}
