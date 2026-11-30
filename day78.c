#include <stdio.h>
#include <stdlib.h>
int main() {
    int r, c;
    scanf("%d %d", &r, &c);
    int **mat = malloc(r * sizeof(int *));
    for (int i = 0; i < r; i++) mat[i] = malloc(c * sizeof(int));
    for (int i = 0; i < r; i++)
        for (int j = 0; j < c; j++) mat[i][j] = (i + 1) * (j + 1);
    for (int i = 0; i < r; i++, printf("\n"))
        for (int j = 0; j < c; j++) printf("%3d ", mat[i][j]);
    for (int i = 0; i < r; i++) free(mat[i]);
    free(mat);
    return 0;
}
