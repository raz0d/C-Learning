/*
2. Write a program to generate multiplication table of a given number in text format. Make sure that the file is readable and well formatted.
*/

#include <stdio.h>
#include <string.h>

int main() {
    
    FILE *ptr;
    ptr = fopen("02_question.txt", "w");

    int num;
    printf("Number: ");
    scanf("%d", &num);
    
    char str[999] = "";
    for (int i = 1; i <= 10; i++) {
        char temp_str[50];
        sprintf(temp_str, "%d x %d = %d\n", num, i, num*i);
        strcat(str, temp_str);
    }

    int i = 0;
    while (str[i] != '\0') {
        fputc(str[i], ptr);
        i++;
    }

    fclose(ptr);

    return 0;
}