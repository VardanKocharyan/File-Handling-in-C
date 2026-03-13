#include <stdio.h>
#include <stdbool.h>

long len(char* s) {
    long size = 0;
    while (*s) {
        ++size;
        ++s;
    }
    return size;
}

bool is_same_line(char* s1, char*s2) {
    while (*s1 || *s2) {
        if ((*s1 == '\n' && *s2 == EOF) || (*s1 == EOF && *s2 == '\n')) return true;
        if (*s1 != *s2) return false;
        ++s1;
        ++s2;
    }
    return true;
}

int decision(char* l1, char* l2) {
    
    int d = 0;
    
    printf("1. file1: %s\n2. file2: %s", l1, l2);
    do {
        scanf("%d", &d);
    } while (d < 1 || d > 2);

    return d;
}

bool is_skip(int n) {
    printf("\tDo you want skip file%d", n);
    int skip;

    do {
        printf("\n0. No\n1. Yes\n");
        scanf("%d", &skip);
    } while (skip < 0 || skip > 1);
    
    return skip;
}

int main() {

    char line1[256];
    char line2[256];
    char buff[256];

    FILE* file1 = fopen("file1.txt", "r");
    FILE* file2 = fopen("file2.txt", "r");
    FILE* merg  = fopen("merg.txt", "w+");

    if (file1 == NULL || file2 == NULL) {
        perror("Error opening file\n");
        return 1;
    }

    while (fgets(line1, sizeof(line1), file1) != NULL && fgets(line2, sizeof(line2), file2)) {
        if (is_same_line(line1, line2)) {
            fputs(line1, merg);
        } else {
            switch (decision(line1, line2)) {
                case 1:
                    fputs(line1, merg);
                    if (!is_skip(2)) { fseek(file2, -len(line2), SEEK_CUR); }
                    break;
                case 2:
                    fputs(line2, merg);
                    if (!is_skip(1)) { fseek(file1, -len(line1), SEEK_CUR); }
                    break;
            }
        }
    }



    fclose(file1);
    fclose(file2);
    fclose(merg);

  return 0;
}
