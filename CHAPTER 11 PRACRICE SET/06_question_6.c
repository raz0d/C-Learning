/*
6. Attempt Problem 4 using calloc() .
*/

#include <stdio.h>
#include <stdlib.h>

int main() {
    
    int n = 5;
    int *ptr;
    
    ptr = (int*) calloc(n, sizeof(n));
    
    ptr = (int*) realloc(ptr, 10*sizeof(n));

    return 0;
}