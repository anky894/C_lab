#include <stdio.h>
#include <string.h>

void main()
{

int i,j;
int sum = 0;

char str[60];
char a;

printf("Input string sentence: ");
fgets(str, 30, stdin);

printf("%s", str);

for(i = 0; str[i] != '\0'; i++)
{

if(str[i] == ' '){
printf
