#include <stdio.h>

struct emee{
         char name[25];
         char gender[5];
         char department[25];
         int pay;
};

void main() {

int n,a,i;

printf("Enter number of employees: ");
scanf("%d", &n);

struct emee emarr[n];

for(i = 0; i < n; i++) {
printf("Enter name, gender, department, basic pay of employee %d:", i);
scanf("%s %s %s %d", emarr[i].name, emarr[i].gender, emarr[i].department, &emarr[i].pay);
}

for(i = 0; i < n; i++) {
a = emarr[i].pay;
emarr[i].pay = a + (1.0/4)*a + (3.0/4)*a;
}

for(i = 0; i < n; i++) {
printf("Employee 1: name = %s, gender = %s, department = %s, Gross pay = %d\n", emarr[i].name, emarr[i].gender, emarr[i].department, emarr[i].pay);
}

}
