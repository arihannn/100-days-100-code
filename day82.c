#include <stdio.h>
int main() {
    FILE *in = fopen("source.bin", "rb"), *out = fopen("copy.bin", "wb");
    if (!in || !out) return 1;
    unsigned char buf[1024];
    size_t n;
    while ((n = fread(buf, 1, sizeof(buf), in)) > 0) fwrite(buf, 1, n, out);
    fclose(in); fclose(out);
    printf("Copied successfully\n");
    return 0;
}
