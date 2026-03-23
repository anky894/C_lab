#include <stdio.h>

int kstrcpy(char str1[] ,char str2[])
{

int i;

for( i = 0; str2[i] != '\0'; i++) {

str1[i] = str2[i];

}

str1[i] = '\0';

printf("Copied new string = %s\n", str1);

return 0;
}

void main()
{

int l;
char string1[3];
char string2[3];

printf("Enter string : ");
scanf("%s", string2);

kstrcpy(string1, string2);

}
