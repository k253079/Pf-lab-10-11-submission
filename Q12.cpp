#include <stdio.h>

int main() {
    FILE *fp;

    
    fp = fopen("data.txt", "w");
    if (!fp) {
        printf("Error opening file.\n");
        return 0;
    }
    fclose(fp);

    fp = fopen("data.txt", "r");
    if (!fp) {
        printf("Error opening file.\n");
        return 0;
    }

    char ch = fgetc(fp);
    if (ch == EOF)
        printf("File is empty.\n");
    else
        printf("File is NOT empty.\n");

    fclose(fp);
    return 0;
}

