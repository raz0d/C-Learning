/*
4. Take name and salary of two employees as input from the user and write them to a text file in the following format:
    i. Name1, 3300
    ii. Name2, 7700
*/

#include <stdio.h>

int main() {
    
    char name1[100], name2[100];
    int sal1, sal2;    

    printf("Enter name 1: ");
    scanf("%99s", &name1);
    printf("Enter name 2: ");
    scanf("%99s", &name2);
    
    printf("Enter salary 1: ");
    scanf("%d", &sal1);
    printf("Enter salary 2: ");
    scanf("%d", &sal2);

    FILE *ptr;
    ptr = fopen("04_question_4.txt", "w");
    char str[100];
    sprintf(str, "i. %s, %d\nii. %s, %d", name1, sal1, name2, sal2);
    
    int i = 0;
    while (str[i] != '\0') {
        fputc(str[i], ptr);
        i++;
    }
    
    fclose(ptr);

    return 0;
}