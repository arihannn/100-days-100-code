#include <stdio.h>
int col[12], n, total = 0;
int safe(int row, int c) {
    for (int r = 0; r < row; r++)
        if (col[r] == c || col[r] - c == row - r || c - col[r] == row - r) return 0;
    return 1;
}
void solve(int row) {
    if (row == n) { total++; return; }
    for (int c = 0; c < n; c++)
        if (safe(row, c)) { col[row] = c; solve(row + 1); }
}
int main() {
    scanf("%d", &n);
    if (n < 1 || n > 12) return 1;
    solve(0);
    printf("%d-Queens solutions = %d\n", n, total);
    return 0;
}
