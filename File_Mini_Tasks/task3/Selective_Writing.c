#include <stdio.h>
#include <stdbool.h>

bool has_char(char* s, char c) {
    while (*s != '\0') {
        if (*s == c) return true;
        ++s;
    }
    return false;
}

int main() {

    char buff[256];
    FILE* fptr_read = fopen("reading.txt", "r");
    FILE* fptr_write = fopen("output.txt", "w");

    if (fptr_read == NULL || fptr_write == NULL) {
        perror("Error opening files\n");
        return 1;
    }
    while (fgets(buff, sizeof(buff), fptr_read) != NULL) {
        if (!has_char(buff, 'X')) {
            fputs(buff, fptr_write);
        }
    }

    fclose(fptr_read);
    fclose(fptr_write);
    
  return 0;
}
