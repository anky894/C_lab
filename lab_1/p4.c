#include <stdio.h>

void main() {

float b,h;

printf("Enter base:  ");
scanf("%f", &b);

printf("Enter height:  ");
scanf("%f", &h);

printf("Area of triangle with base %0.2f and height %0.2f is: %0.2f\n", b, h, 0.5*b*h);

}
