#include <stdio.h>

int main() {
    
    FILE *ptr;
    ptr = fopen("03_file.txt", "a");

    int num = 432;
    fprintf(ptr, "%d ", num);
    
    num = 232;
    fprintf(ptr, "%d ", num);

    num = 3782;
    fprintf(ptr, "%d ", num);

    fclose(ptr);

    return 0;
}