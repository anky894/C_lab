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

char rstr[i];

for( p = 0; p<i; p++) {
  rstr[p] = str[i-1-p];
}

printf("Reversed string: %s\n", rstr);

}
