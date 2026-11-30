#include <stdio.h>
#include <stdlib.h>
int main(int argc, char *argv[]) {
    long sum = 0;
    for (int i = 1; i < argc; i++) sum += atol(argv[i]);
    printf("CLI Sum = %ld\n", sum);
    return 0;
}
