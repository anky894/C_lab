#include <stdio.h>

void main() {

int i,o;
float f;

printf("Select pollutant: 1.Carbon monoxide 2.Hydrocarbons 3.Nitrogen oxides 4.Nonmethane hydrocarbons \n");

printf("Enter pollutant number >> ");
scanf("%d", &i);

printf("Enter number of grams emitted per mile >> ");
scanf("%f", &f);

printf("Enter odometer reading >> ");
scanf("%d", &o);

if (o < 50000) {

    if (i == 1) {
       if (f < 3.4)
          printf("Emissions is under permitted level of 3.4 grams/mile. \n");
       else if (f > 3.4)
          printf("Emissions exceeded permitted level of 3.4 grams/mile. \n");
    }
    if (i == 2) {
       if (f < 0.31)
          printf("Emissions is under permitted level of 0.31 grams/mile. \n");
       else if (f > 0.31)
          printf("Emissions exceeded permitted level of 0.31 grams/mile. \n");
    }
    if (i == 3) {
       if (f < 0.4)
          printf("Emissions is under permitted level of 0.4 grams/mile. \n");
       else if (f > 0.4)
          printf("Emissions exceeded permitted level of 0.4 grams/mile. \n");
    }
    if (i == 4) {
       if (f < 0.25)
          printf("Emissions is under permitted level of 0.25 grams/mile. \n");
       else if (f > 0.25)
          printf("Emissions exceeded permitted level of 0.25 grams/mile. \n");
    }
    if (i > 4)
       printf("Please enter a valid pollutant number. \n");
} else if (o > 50000) {

    if (i == 1) {
       if (f < 4.2)
          printf("Emissions is under permitted level of 4.2 grams/mile. \n");
       else if (f > 4.2)
          printf("Emissions exceeded permitted level of 4.2 grams/mile. \n");
    }
    if (i == 2) {
       if (f < 0.39)
          printf("Emissions is under permitted level of 0.39 grams/mile. \n");
       else if (f > 0.39)
          printf("Emissions exceeded permitted level of 0.39 grams/mile. \n");
    }
    if (i == 3) {
       if (f < 0.5)
          printf("Emissions is under permitted level of 0.5 grams/mile. \n");
       else if (f > 0.5)
          printf("Emissions exceeded permitted level of 0.5 grams/mile. \n");
    }
    if (i == 4) {
       if (f < 0.31)
          printf("Emissions is under permitted level of 0.31 grams/mile. \n");
       else if (f > 0.31)
          printf("Emissions exceeded permitted level of 0.31 grams/mile. \n");
    }
    if (i > 4)
       printf("Please enter a valid pollutant number. \n");
}
}
