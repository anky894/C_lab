#include <stdio.h>
#include <string.h>

void main()
{

char str[40];
int n;
int sum = 0;
int i,j;

printf("Enter a character string:\n");
scanf("%s", str);

n = strlen(str);

int arr[n];

for(i = 0; i < n; i++) {
int sum = 1;
     if(str[i] == '*') {
      continue;
     }
  for(j = i+1; j < n; j++) {
  if(str[j] != '*') {
   if(str[i] == str[j]) {
    sum++;
    str[j] = '*';
   }
  }
  }
arr[i] = sum;
}

for(i = 0; i < n; i++) {
if(str[i] == '*') {
arr[i] = 0;
}
}

for(i = 0; i < n; i++) {
if(arr[i] != 0) {
printf("%d\n", arr[i]);
}
}

}
