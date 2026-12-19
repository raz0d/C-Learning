/*
4. Create an array dynamically capable of storing 5 integers. Now use realloc so that it can now store 10 integers.
*/

#include <stdio.h>
#include <stdlib.h>

int main() {
    
    int n = 5;
    int *ptr;
    ptr = (int*) malloc(n * sizeof(n));
    
    ptr = (int*) realloc(ptr, 10*sizeof(n));
    
    return 0;
}