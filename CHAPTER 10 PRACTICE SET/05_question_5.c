/*
5. Write a program to modify a file containing an integer to double its value.
*/

#include <stdio.h>

int main() {
    
    FILE *readptr;
    readptr = fopen("05_question_readfile.txt", "r");

    if (readptr == NULL) {
        printf("Error while opening the file.");
        return 0;
    }

    int num, nums[1000], i = 0, len = 0;
    while ((fscanf(readptr, "%d ", &num)) != EOF) {
        nums[i] = num;   
        len++;
        i++;
    }
    
    fclose(readptr);

    FILE *writeptr;
    writeptr = fopen("05_question_readfile.txt", "w");

    if (writeptr == NULL) {
        printf("Error while opening the file.");
        return 0;
    }
    
    for (int i = 0; i < len; i++) {
        fprintf(writeptr, "%d ", nums[i]*2);
    }

    fclose(writeptr);

    return 0;
}