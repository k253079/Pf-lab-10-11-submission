#include <stdio.h>
#include <ctype.h>

int main() {
    FILE *fp;
    char filename[] = "data.txt";
    char ch;

    int charCount = 0;
    int wordCount = 0;
    int lineCount = 0;
    int inWord = 0;

    fp = fopen(filename, "r");

    if (fp == NULL) {
        printf("Error: Could not open %s\n", filename);
        return 0;
    }

    while ((ch = fgetc(fp)) != EOF) {
        charCount++;

        if (ch == '\n')
            lineCount++;

        if (isspace(ch)) {
            inWord = 0;
        } else if (inWord == 0) {
            inWord = 1;
            wordCount++;
        }
    }

    fclose(fp);

    if (charCount > 0 && ch != '\n')
        lineCount++;

    printf("Characters: %d\n", charCount);
    printf("Words: %d\n", wordCount);
    printf("Lines: %d\n", lineCount);

    return 0;
}

