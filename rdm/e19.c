#include <stdio.h>

void main()
{

int n,i;

printf("Enter a number: ");
scanf("%d", &n);

int sum = 0;
int a;

int freq[10] = {0};

while(n > 0) {
a = n%10;
freq[a] = freq[a]+1;
n = n/10;
}

for(i = 0; i < 10; i++) {
if(freq[i] != 0)
  printf("Frquency of %d = %d\n",i, freq[i]);
}

}




