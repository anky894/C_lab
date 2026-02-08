#include <stdio.h>
#include <string.h>

int main()
{
    char * name = "John";
      if (strncmp(name, "John", 4) == 0) {
          printf("HELLO John");
      } else {
          printf("NOT John");
      }
}
