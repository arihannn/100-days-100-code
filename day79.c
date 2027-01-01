#include <stdio.h>
#include <stdlib.h>
int main() {
    int r;
    scanf("%d", &r);
    int **row = malloc(r * sizeof(int *));
    for (int i = 0; i < r; i++) {
        row[i] = malloc((i + 1) * sizeof(int));
        for (int j = 0; j <= i; j++) row[i][j] = j + 1;
    }
    for (int i = 0; i < r; i++, printf("\n"))
        for (int j = 0; j <= i; j++) printf("%d ", row[i][j]);
    for (int i = 0; i < r; i++) free(row[i]);
    free(row);
    return 0;
}
