#include <stdio.h>
typedef struct { double r, i; } Complex;
Complex mul(Complex a, Complex b) {
    return (Complex){ a.r * b.r - a.i * b.i, a.r * b.i + a.i * b.r };
}
int main() {
    Complex a, b, p;
    scanf("%lf %lf %lf %lf", &a.r, &a.i, &b.r, &b.i);
    p = mul(a, b);
    printf("Product = %.2f + %.2fi\n", p.r, p.i);
    return 0;
}
