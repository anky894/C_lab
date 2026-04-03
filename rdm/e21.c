#include <stdio.h>
#include <string.h>

char* ktrim(char str[256], char a)
{
int i;
int j = 0;

for(i = 0; str[i] != 0; i++) {
  if(str[i] == a) {
   str[i] = '*';
  }
}

static char str2[256];

for(i = 0; str[i] != '0'; i++) {
if(str[i] != '*') {
str2[j] = str[i];
j++;
}
}

return str2;
}

void main()
{

char string[256];
char c;

printf("Enter a character string: ");
scanf("%s", string);

printf("Enter character ti be removed: ");
scanf(" %c", &c);

printf("%s\n", ktrim(string, c));

}

