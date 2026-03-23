#include <stdio.h>
#include <string.h>

void main()
{

int i,j;
int flag = 0;
int sum = 0;
int n = 0;

char str[30];

printf("Input string character: ");
scanf("%s", str);

printf("%s\n", str);

for( i = 0; str[i] != '\0'; i++ )
{
printf("Frequency of %c: ", str[i]);
 for( j = 0; str[j] != '\0'; j++ ) {
   if(str[i] == str[j]) {
    sum = sum + 1;
   }
 }
printf("%d", sum);
printf("\n");

sum = 0;
}


}
