#include <stdio.h>
#include <stdlib.h>

int main() {
    
    int n;
    int *ptr;

    printf("How many values do you want to store: ");
    scanf("%d", &n);

    // int array[n]; // This is not allowed in C

    ptr = (int*)malloc(n * sizeof(int));

    for ( int i = 0; i < n; i++) {
        printf("Enter value %d: ", i+1);
        scanf("%d", &ptr[i]);
    }

    printf("\nELEMETS:\n");

    for (int i = 0; i < n; i++) {
        printf("%d ", ptr[i]);
    }

    return 0;
}