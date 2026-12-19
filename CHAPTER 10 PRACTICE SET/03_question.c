    /*
    3. Write a program to read a text file character by character and write its content twice in separate file.
    */

    #include <stdio.h>

    int main() {
        
        FILE *read_ptr;
        FILE *write_ptr;

        read_ptr = fopen("03_question_readfile.txt", "r");
        write_ptr = fopen("03_question_writefile.txt", "w");

        if (read_ptr == NULL || write_ptr == NULL) {
            printf("Error while opening the file");
            return 1;
        }

        int chr;
        while ((chr = fgetc(read_ptr)) != EOF) {
            fputc(chr, write_ptr);
        }

        fputc('\n', write_ptr);

        rewind(read_ptr);
        while ((chr = fgetc(read_ptr)) != EOF) {
            fputc(chr, write_ptr);
        }
        
        fclose(read_ptr);
        fclose(write_ptr);

        return 0;
    }