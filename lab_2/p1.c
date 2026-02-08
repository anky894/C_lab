#include <stdio.h>

void main() {

float wt,ht,bmi;

printf("Enter weight in pounds : ");
scanf("%f", &wt);

printf("Enter height in inches : ");
scanf("%f", &ht);

bmi = (703 * wt) / (ht * ht);

printf("BMI = %.1f \n", bmi);

if (bmi < 18.5)
printf("Underweight \n");
else if (bmi > 18.5 && bmi < 24.9)
printf("Normal \n");
else if (bmi > 25.0 && bmi < 29.9)
printf("Overweight \n");
else if (bmi > 30.0)
printf("Obese \n");

}
