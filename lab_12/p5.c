#include <stdio.h>
#include <string.h>

void main()
{

int i,j,k;

char str1[6];
char str2[6];
char str3[6];

printf("Enter string1 character (max 5): ");
scanf("%s", str1);

printf("Enter string2 character (max 5): ");
scanf("%s", str2);

strcpy(str3, str2);
printf("Str3 = %s\n", str3);

for (i = 0; i < 5; i++)
{
 for(j = 0; j < 5; j++) {
  if( str1[i] == str2[j] ) {
    str2[j] = '*';
  }
 }
}

for(i = 0; i < 5; i++)
{
 for(k = 0; k < 5; k++) {
  if( str3[i] == str1[k] ) {
    str1[k] = '*';
  }
 }
}

printf("string1:\n");
for(i = 0; i < 5; i++)
{
if( str1[i] != '*') {
printf("%c", str1[i]);
}
}

printf("\n");

printf("string2:\n");
for(i = 0; i < 5; i++)
{
if( str2[i] != '*') {
printf("%c", str2[i]);
}
}

printf("\n");

}
