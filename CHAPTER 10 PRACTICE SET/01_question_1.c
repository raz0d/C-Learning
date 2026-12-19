/*
1. Write a program to read three integers from a file.
*/

#include <stdio.h>

int main() {
    
    FILE *ptr;
    ptr = fopen("01_question_1.txt", "r");
    
    int num, status;
    while (1) {
        status = fscanf(ptr, "%d", &num);
        if (status == EOF) {
            break;
        }
        printf("%d ", num);
    }

    return 0;
}