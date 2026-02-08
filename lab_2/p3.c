#include <stdio.h>

void main() {

float n;

printf("Enter Richter Scale Number (n) : ");
scanf("%f", &n);

if (n < 5.0)
printf("Little or no damage");
else if (n >= 5.0 && n < 5.5)
printf("Some damage");
else if (n >= 5.5 && n < 6.5)
printf("Serious damage");
else if (n >= 6.5 && n < 7.5)
printf("Disaster");
else if (n > 7.5)
printf("Catastrophe");

}
