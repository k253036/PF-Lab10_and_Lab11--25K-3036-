#include <stdio.h>
#include <time.h>

int main() {
    FILE *fp;
    time_t now;

    fp = fopen("log.txt", "a");
    if (fp == NULL) {
        printf("File error!\n");
        return 0;
    }

    time(&now);
    fprintf(fp, "Program run at: %s", ctime(&now));

    fclose(fp);

    printf("Timestamp added to log.txt\n");
    return 0;
}
