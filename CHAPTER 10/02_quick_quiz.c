#include <stdio.h>

int main() {
    
    FILE *ptr;
    ptr = fopen("01_file_02.txt", "r");

    int num;

    if (ptr == NULL) {
        printf("The file doesn't exist\n");
    } else {
        fscanf(ptr, "%d", &num);
        printf("The first number: %d\n", num);  
        
        fscanf(ptr, "%d", &num);
        printf("The second number: %d\n", num);  
    }
    
    fclose(ptr);
    
    return 0;
}