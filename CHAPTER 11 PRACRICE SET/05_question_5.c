/*
5. Create an array of multiplication table of 7 up to 10 (7 × 10 = 70). 
Use realloc so that it can store the multiplication table up to 15 (7 × 15 = 105).
*/

#include <stdio.h>
#include <stdlib.h>

int main() {
    
    int n = 7;
    int *ptr;

    ptr = (int*)malloc(10 * sizeof(n));
    
    for (int i = 0; i < 10; i++) {
        ptr[i] = 7*(i+1);
    }

    ptr = (int*) realloc(ptr, 15 * sizeof(n));

    for (int i = 10; i < 15; i++) {
        ptr [i] = 7*(i+1);
    }
    
    printf("\nELEMENTS: \n");

    for (int i = 0; i < 15; i++) {
        printf("%d ", ptr[i]);
    }
    
    return 0;
}