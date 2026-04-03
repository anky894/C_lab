#include <stdio.h>
#include <string.h>

int kpdr(char str[100]);

void main()
{

char str[100];
int k;

printf("Enter string character: ");
scanf("%s", str);

k = kpdr(str);

if( k == 1 ) {
 printf("It's a palindrome\n");
}else{
 printf("not a palindrome\n");
}

}


int kpdr(char str[100]) {

int a = 0;
int flag = 0;
int i;

for(i = 0; str[i] != '\0'; i++) {
a++;
}

for(i = 0; i < a; i++) {
if(str[i] == str[a-1-i]) {
continue;
}else if(str[i] != str[a-1-i]) {
flag = 1;
break;
}
}

if(flag == 0) {
 return 1;
} else {
 return 0;
}

}
