#include <stdio.h>

int main() {
    FILE *fp;
    int ch, lineCount = 0;
    char filename[50];

    printf("Enter filename: ");
    scanf("%s", filename);

    fp = fopen(filename, "r");

    if (fp == NULL) {
        printf("Error opening file!\n");
        return 1;
    }

    while ((ch = fgetc(fp)) != EOF) {
        if (ch == '\n') {
            lineCount++;
        }
    }

    fclose(fp);

    printf("Number of lines = %d\n", lineCount);

    return 0;
}
