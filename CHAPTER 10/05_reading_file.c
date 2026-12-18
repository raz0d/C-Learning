#include <stdio.h>

int main() {
    
    FILE *ptr;
    ptr = fopen("05_reading_file.txt", "r");
    
    char chr;

    while (1) {
        chr = fgetc(ptr);
        printf("%c", chr);
        if (chr == EOF) {
            break;
        } 
    }
    
    return 0;
}