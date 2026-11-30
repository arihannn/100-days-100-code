#include <stdio.h>
int main() {
    int r, c;
    scanf("%d %d", &r, &c);
    int m[r][c];
    for (int i = 0; i < r; i++)
        for (int j = 0; j < c; j++) scanf("%d", &m[i][j]);
    int top = 0, bot = r - 1, left = 0, right = c - 1;
    while (top <= bot && left <= right) {
        for (int i = left; i <= right; i++) printf("%d ", m[top][i]);
        top++;
        for (int i = top; i <= bot; i++) printf("%d ", m[i][right]);
        right--;
        if (top <= bot) {
            for (int i = right; i >= left; i--) printf("%d ", m[bot][i]);
            bot--;
        }
        if (left <= right) {
            for (int i = bot; i >= top; i--) printf("%d ", m[i][left]);
            left++;
        }
    }
    return 0;
}
