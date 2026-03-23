#include <stdio.h>

int kstrcmp(char str1[] ,char str2[])
{

int flag = 0;
int i;

for( i = 0; str2[i] != '\0'; i++) {
if (str1[i] == str2[i]) {
continue;
} else if(str1[i] != str2[i]) {
flag = 1;
break;
}
}

if (flag == 0) {
return 0;
} else if(flag == 1) {
return (str1[i] - str2[i]);
}

}

void main()
{

int l;
char string1[3];
char string2[3];

printf("Enter string1 : ");
scanf("%s", string1);

printf("Enter string2 : ");
scanf("%s", string2);

l = kstrcmp(string1, string2);

if( l == 0) {
printf("Strings match!\n");
} else if(l != 0) {
printf("Strings DOES NOT match!\n");
}

}
