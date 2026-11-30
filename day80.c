#include <stdio.h>
int main() {
    union { unsigned int i; unsigned char c[4]; } u = { 0x01020304 };
    printf(u.c[0] == 0x04 ? "Little Endian\n" : "Big Endian\n");
    return 0;
}
