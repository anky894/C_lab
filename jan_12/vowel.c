#include <stdio.h>

void main () {

char choice;
printf("Enter choice: ");
scanf("%c", &choice);

switch(choice)
{

case 'a': printf("vowel\n");
          break;
case 'e': printf("vowel\n");
          break;
case 'i': printf("vowel\n");
          break;
case 'o': printf("vowel\n");
          break;
case 'u': printf("vowel\n");
          break;
default: printf("consonant\n");

}

}
