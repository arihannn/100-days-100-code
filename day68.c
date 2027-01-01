#include <stdio.h>
int n, maze[10][10], path[10][10];
int solve(int r, int c) {
    if (r < 0 || c < 0 || r >= n || c >= n || !maze[r][c] || path[r][c]) return 0;
    path[r][c] = 1;
    if (r == n - 1 && c == n - 1) return 1;
    if (solve(r + 1, c) || solve(r, c + 1) || solve(r - 1, c) || solve(r, c - 1)) return 1;
    path[r][c] = 0;
    return 0;
}
int main() {
    scanf("%d", &n);
    if (n < 1 || n > 10) return 1;
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++) scanf("%d", &maze[i][j]);
    if (!solve(0, 0)) { printf("No path\n"); return 0; }
    for (int i = 0; i < n; i++, printf("\n"))
        for (int j = 0; j < n; j++) printf("%d ", path[i][j]);
    return 0;
}
