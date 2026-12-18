#include <stdio.h>

int main() {
    
    FILE *ptr;
    ptr = fopen("04_fgetc_fputc.txt", "r");

    char chr = fgetc(ptr);
    printf("%c", chr);
    chr = fgetc(ptr);
    printf("%c", chr);

    fclose(ptr);

    FILE *fptr;
    fptr = fopen("04_fgetc_fputc.txt", "a");

    fputc('c', fptr);

    return 0;
}