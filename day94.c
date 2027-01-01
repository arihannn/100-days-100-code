#include<stdio.h>
struct flags {
    unsigned int read : 1;
    unsigned int write : 1;
    unsigned int level : 3;
};
int main() {
    struct flags f = {1, 0, 5};
    printf("read=%u write=%u level=%u\n", f.read, f.write, f.level);
    return 0;
}
