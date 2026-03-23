#include <stdio.h>
#include <string.h>

void main()
{

int i,j;
int flag = 0;
int sum = 0;

char str[30];
char a;

printf("Input string sentence: ");
fgets(str, 30, stdin);

printf("%s", str);

for(i = 0; str[i] != '\0'; i++ )
{
if(str[i] == ' ') {
printf("%c", str[i-1]);
}
a = str[i-1];
}
printf("%c", a);
printf("/n");

}
