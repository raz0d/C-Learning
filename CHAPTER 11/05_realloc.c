#include <stdio.h>
#include <stdlib.h>

int main() {
    
    int n;
    printf("Enter the value of n: ");
    scanf("%d", &n);

    int *ptr;
    ptr = (int*) malloc(n * sizeof(n));

    for (int i = 0; i < n; i++) {
        printf("Value of int %d: ", i+1);
        scanf("%d", &ptr[i]);
    }

    printf("\nELEMETS:\n");

    for (int i = 0; i < n; i++) {
        printf("%d ", ptr[i]);
    }

    char ans;
    printf("\n\nWant to add more int: ");
    scanf(" %c", &ans);
    
    if (ans == 'y') {
        int temp;
        printf("How much more: ");
        scanf("%d", &temp);

        ptr = realloc(ptr, (temp+n)*sizeof(n));

        for (int i = n; i < (temp+n); i++) {
            printf("Value of int %d: ", i+1);
            scanf("%d", &ptr[i]);
        }

        printf("\nELEMETS:\n");

        for (int i = 0; i < (n + temp); i++) {
            printf("%d ", ptr[i]);
        }

    }

    return 0;
}