#include <stdio.h>
#include <time.h>

int main() {
    FILE *f;
    time_t t;

    f = fopen("log.txt", "a");
    if (f == NULL) return 0;

    t = time(NULL);
    fprintf(f, "%s", ctime(&t));

    fclose(f);
    return 0;
}

