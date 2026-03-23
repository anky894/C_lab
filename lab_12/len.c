#include <stdio.h>

int kstrlen(char str[])
{

int i = 0;

while(str[i] != '\0')
i++;
return i;

}

int main()
{

int l;
char string[3];

printf("Enter string : ");
scanf("%s", string);

l = kstrlen(string);
printf("%d\n", l);

return 0;

}

