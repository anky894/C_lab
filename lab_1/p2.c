#include <stdio.h>

void main() {

float c,f;

printf("Enter Centigrade temperature:  ");
scanf("%f", &c);

f = (1.8*c) + 32;

printf("%0.2f degree Celsius converted to Fahrenheit is:  %0.2f\n", c, f);

}
