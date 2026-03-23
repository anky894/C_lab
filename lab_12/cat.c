#include <stdio.h>

int kstrcat(char str1[] ,char str2[])
{

int i;

for( i = 0; str2[i] != '\0'; i++) {

str1[i] = str2[i];

}

str1[i] = '\0';

printf("New string = %s\n", );

return 0;
}

void main()
{

int l;
char string1[3];
char string2[3];

printf("Enter string 1: ");
scanf("%s", string1);

printf("Enter string 2: ");
scanf("%s", string2);

kstrcat(string1, string2);

}

