/*
3. Solve Problem 1 using calloc() .
*/

#include <stdio.h>
#include <stdlib.h>

int main() {
    
    int n = 6;
    int *ptr;

    ptr = (int*) calloc(n, sizeof(n));

    ptr[0] = 1;
    ptr[1] = 2;
    ptr[2] = 3;
    ptr[3] = 4;
    ptr[4] = 5;
    ptr[5] = 6;
    
    for (int i = 0; i < n; i++) {
        printf("%d ", ptr[i]);
    }
    
    return 0;
}