// Q. Write a program to check for a working day or weekend using enum.
#include <stdio.h>
enum day { MON = 1, TUE, WED, THU, FRI, SAT, SUN };
int main() {
    int d;
    scanf("%d", &d);
    if (d < MON || d > SUN) printf("Invalid day\n");
    else if (d == SAT || d == SUN) printf("Weekend\n");
    else printf("Working day, %d day(s) to weekend\n", SAT - d);
    return 0;
}
