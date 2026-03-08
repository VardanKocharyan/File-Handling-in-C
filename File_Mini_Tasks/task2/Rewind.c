#include <stdio.h>

int main() {

      char buff[521];
      FILE* fptr = fopen("Rewind.txt", "w+");

      if (fptr == NULL) {
            perror("Error opening file;\n");
            return 1;
      }

      fwrite("Hello World\n", 12, sizeof(char), fptr);

      fseek(fptr, 0, SEEK_SET);
      long before = ftell(fptr);

      fgets(buff, sizeof(buff), fptr);
      long after = ftell(fptr);

      printf("buff: %s", buff);
      printf("moved: %ld\n", after - before);

      fseek(fptr, -(after - before), SEEK_CUR);
      fgets(buff, sizeof(buff), fptr);

      printf("buff Again: %s", buff);

  return 0;
}
