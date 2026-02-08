#include <stdio.h>

void main() {

float p,r,t;

printf("Enter principle amount:  ");
scanf("%f", &p);

printf("Enter rate of interest:  ");
scanf("%f", &r);

printf("Enter time in years:  ");
scanf("%f", &t);

printf("Simple interest on amount %0.2f in %0.2f years at a rate of %0.2f percent is %0.2f\n", p, t, r, p*(r/100)*t);

}
