#include <stdio.h>
 
// Copies src file into dest file. Returns 0 on success, 1 on error
int copy_file(const char *dest, const char *src) {
    FILE *in = fopen(src, "r");
    if (in == NULL)
        return 1;
 
    FILE *out = fopen(dest, "w");
    if (out == NULL) {
        fclose(in);
        return 1;
    }
 
    int c;
    while ((c = fgetc(in)) != EOF)   // copy one character at a time
        fputc(c, out);
 
    fclose(in);
    fclose(out);
    return 0;
}
 
int main(void) {
    if (copy_file("dest.txt", "src.txt") != 0) {
        printf("Could not copy the file\n");
        return 1;
    }
 
    // print dest.txt to check the copy
    FILE *f = fopen("dest.txt", "r");
    int c;
    while ((c = fgetc(f)) != EOF)
        putchar(c);
    fclose(f);
 
    return 0;
}