#include <stdio.h>

int main() {
    FILE *fp;                              // file pointer
    fp = fopen("data.txt", "w");           // open in write mode
    if (fp == NULL) {
        printf("File cannot be opened.\n");
        return 1;
    }
    fprintf(fp, "Hello, this is the first line.\n");
    fprintf(fp, "C file handling is easy.\n");
    fclose(fp);                            // close the file
    printf("Data written successfully.\n");
    return 0;
}