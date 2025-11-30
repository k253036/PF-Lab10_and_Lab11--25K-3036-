#include <stdio.h>

int main() {
    FILE *fp;

    // Opening with "w" clears the file
    fp = fopen("data.txt", "w");
    if (fp == NULL) {
        printf("File error!\n");
        return 0;
    }
    fclose(fp);

    // Confirming file is empty
    fp = fopen("data.txt", "r");
    if (fp == NULL) {
        printf("File error!\n");
        return 0;
    }

    fseek(fp, 0, SEEK_END);
    long size = ftell(fp);
    fclose(fp);

    if (size == 0)
        printf("File is empty.\n");
    else
        printf("File is NOT empty.\n");

    return 0;
}
