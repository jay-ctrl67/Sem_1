#include <stdio.h>
int main() {
    FILE *fp;
    char line[100];

    fp = fopen("data.txt", "a");           // open in append mode
    if (fp == NULL) {
        printf("File cannot be opened.\n");
        return 1;
    }
    fprintf(fp, "This line is appended.\n");
    fclose(fp);
    fp = fopen("data.txt", "r");           // reopen in read mode
    if (fp == NULL) {
        printf("File cannot be opened.\n");
        return 1;
    }
    printf("File contents:\n");
    while (fgets(line, sizeof(line), fp) != NULL) {
        printf("%s", line);
    }
    fclose(fp);
    return 0;
}