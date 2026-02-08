#include <stdio.h>
#include <string.h>

int main() {
    char * name = "John";
    int age = 27;
       printf("%s is %d years old.\n" , name, age);
       printf("%ld",strlen(name));

    if (strncmp(name, "John")) {
       printf("Hello, John!\n");
    } else {
       printf("Not John!!!");
    }
}
