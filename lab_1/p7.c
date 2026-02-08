#include <stdio.h>

void main() {

int a,b,d;

printf("Enter the distance in meters:  ");
scanf("%d", &d);

a = d/1000;
b = d%1000;

printf("%d meters = %d km and %d meters.\n", d, a, b);

}
