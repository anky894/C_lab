#include <stdio.h>

int prime(int a);

void main()
{

int n,a;

printf("Enter a number: ");
scanf("%d", &n);

a = prime(n);

if( a == 0 ) {
printf("Not a prime no.!");
} else if( a == 1 ) {
printf("It's a prime no.!");
}

}

int prime(int a) {

int i;

if(a == 0 || a == 1) {
return 0;
} else if(a == 2) {
return 1;
} else {
for(i = 2; i < a; i++) {
if(a%i == 0) {
return 0;
} else {
continue;
}
}
return 1;
}
}
