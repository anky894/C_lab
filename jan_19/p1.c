#include <stdio.h>
#include <math.h>

int prime(int a);

void main() {
  int k;
  printf("Enter a number: ");
  scanf("%d", &k);
  prime(k);
}

int prime(int a) {

   int i,p,flag=1;

for(i = 2; i <= sqrt(a); i++) {
if (a%i == 0) {
    printf("Not prime!!!");
    flag = 0;
    break;
}

}
if ( flag == 1 ) {
printf("It's a prime number!");
}

return 0;

}
