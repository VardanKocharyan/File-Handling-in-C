#include <stdio.h>

int main() {

    char buff[512];
    FILE* fptr = fopen("test.txt", "w+");
    int line = 1;

    if (fptr == NULL) {
        perror("File is'nt open\n");
        return 1;
    }

    fwrite("Hello World\n", 12, sizeof(char), fptr);
    fwrite("Hello DFGHJ\n", 12, sizeof(char), fptr);
    fwrite("Hello all of ap jan\n", 20, sizeof(char), fptr);

    fseek(fptr, 0, SEEK_SET);

    while (fgets(buff, 30, fptr)) {
        printf("%d: %s", line, buff);
        ++line;
    }

    fclose(fptr);

  return 0;
}
