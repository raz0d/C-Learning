
    FILE *ptr;
    ptr = fopen("04_fgetc_fputc.txt", "r");

    char chr = fgetc(ptr);
    printf("%c", chr);
    chr = fgetc(ptr);
    printf("%c", chr);

    fclose(pt