// Q. Write a program to write and read a structure using a binary file.
#include <stdio.h>
struct book {
    int id;
    char title[50];
    float price;
};
int main() {
    struct book b = { 101, "Let Us C", 450.0f }, r;
    FILE *fp = fopen("book.dat", "wb+");
    if (!fp) return 1;
    fwrite(&b, sizeof(b), 1, fp);
    rewind(fp);
    if (fread(&r, sizeof(r), 1, fp) == 1) printf("%d %s %.2f\n", r.id, r.title, r.price);
    fclose(fp);
    return 0;
}
