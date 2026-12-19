//Quick Quiz: Write a program to create a dynamic array of 5 floats using malloc().

#include <stdio.h>
#include <stdlib.h>

int main() {
    
    float n = 5;
    float *ptr;

    ptr = (float*) malloc(n * sizeof(n));

    ptr[0] = 32.23;
    ptr[1] = 21.31;
    ptr[2] = 923.23;
    ptr[3] = 76.32;
    ptr[4] = 87.324;
    
    printf("%.2f \n", ptr[0]);
    printf("%.2f \n", ptr[1]);
    printf("%.2f \n", ptr[2]);
    printf("%.2f \n", ptr[3]);
    printf("%.2f \n", ptr[4]);

    return 0;
}
