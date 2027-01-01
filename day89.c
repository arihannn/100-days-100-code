// Q. Write a program to find the topper using an array of structures.
#include <stdio.h>
struct student {
    int sapid;
    char name[20];
    float marks;
};
int main() {
    int n;
    scanf("%d", &n);
    if (n <= 0) return 0;
    struct student s[n];
    int top = 0;
    for (int i = 0; i < n; i++) {
        scanf("%d %19s %f", &s[i].sapid, s[i].name, &s[i].marks);
        if (s[i].marks > s[top].marks) top = i;
    }
    printf("Topper: %d %s %.2f\n", s[top].sapid, s[top].name, s[top].marks);
    return 0;
}
