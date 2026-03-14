#include <stdio.h>
#include <string.h>

void main()
{

int i,j,p;
char str1[7];
char str2[5];

printf("Enter string 1 of 6 character: ");
scanf("%s", str1);

printf("Enter string 2 of 4 character: ");
scanf("%s", str2);

printf("string1 = %s\n", str1);
printf("string2 = %s\n", str2);

for(i = 0; str2[i] != '\0'; i++) {
 for(j = 0; str1[j] != '\0'; j++) {
  if(str2[i] == str1[j]) {
   str1[j] = '*';
  }
 }
}

for(p=0; str1[p] != '\0' ; p++) {
 if(str1[p] != '*') {
  printf("%c", str1[p]);
 }
}

printf("\n");

}
