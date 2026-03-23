#include <stdio.h>
#include <string.h>

void main()
{

int i1, i2;
int a;

printf("Enter string1 length: ");
scanf("%d", &i1);

printf("Enter string2 length: ");
scanf("%d", &i2);

char str1[i1];
char str2[i2];

printf("Enter string1 character of the length specified: ");
scanf("%s", &str1);

printf("Enter string2 character of the length specified: ");
scanf("%s", &str2);

printf("String1 length = %d\n", strlen(str1));
printf("String2 length = %d\n", strlen(str2));

a = strcmp(str1, str2);
if ( a < 0 )
   printf("String1 < String2\n");
else if ( a > 0)
   printf("String1 > String2\n");
else if( a == 0 )
   printf("String1 = String2\n");

char str3[i1];

strcpy(str3, str1);
printf("String1 copied to String 3, string3 = %s\n", str3);

printf("String1 + string2 = %s\n", strcat(str1, str2));

}
