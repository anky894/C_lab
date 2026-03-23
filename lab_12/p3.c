#include <stdio.h>
#include <string.h>

void main()
{

int i,p;
int flag = 0;

printf("Enter string length: ");
scanf("%d", &i);

char str[i];

printf("Enter string character: ");
scanf("%s", &str);

for( p = 0; p<i; p++) {

  if(str[p] == str[i-1-p]){
  continue;
  } else if (str[p] != str[i-1-p]) {
  flag = 1;
  break;
  }

}

if( flag == 0 )
printf("It's a palindrome character!\n");
else if( flag == 1 )
printf("Not a palindrome character.\n");

}
