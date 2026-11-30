#include <stdio.h>
#include <stdlib.h>
typedef struct { char name[30]; float gpa; } Student;
int cmp(const void *a, const void *b) {
    float g1 = ((const Student *)a)->gpa, g2 = ((const Student *)b)->gpa;
    return (g2 > g1) - (g2 < g1);
}
int main() {
    int n;
    scanf("%d", &n);
    Student s[n];
    for (int i = 0; i < n; i++) scanf("%29s %f", s[i].name, &s[i].gpa);
    qsort(s, n, sizeof(Student), cmp);
    for (int i = 0; i < n; i++) printf("%s %.2f\n", s[i].name, s[i].gpa);
    return 0;
}
