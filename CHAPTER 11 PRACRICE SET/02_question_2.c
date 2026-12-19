/*
2. Use the array in Problem 1 to store 6 integers entered by the user.
*/

#include <stdio.h>
#include <stdlib.h>

int main() {
    
    int n = 6;
    int *ptr;
    
    ptr = (int*) malloc(n * sizeof(n));

    for (int i = 0; i < n; i++) {
        printf("Enter value %d: ", i+1);
        scanf("%d", &ptr[i]);
    }
    
    printf("\nELEMENTS: \n");
    for (int i = 0; i < n; i++) {
        printf("%d ", ptr[i]);
    }

    
    return 0;
}