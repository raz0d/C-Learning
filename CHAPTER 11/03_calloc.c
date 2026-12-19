/*
Quick Quiz: Write a program to create an array of size n using calloc where n is an integer entered by the user.
*/

#include <stdio.h>
#include <stdlib.h>

int main() {
    
    int n;
    printf("Enter the value of n: ");
    scanf("%d", &n);

    int *ptr;
    ptr = (int*) calloc(n, sizeof(n));

    for (int i = 0; i < n; i++) {
        printf("Value of int %d: ", i+1);
        scanf("%d", &ptr[i]);
    }

    printf("\nELEMETS:\n");

    for (int i = 0; i < n; i++) {
        printf("%d ", ptr[i]);
    }
    
    return 0;
}