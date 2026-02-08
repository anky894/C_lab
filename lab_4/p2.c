#include <stdio.h>
int main(){
    int n, fact=1;
    printf("Enter the number: ");
    scanf("%d", &n);

    if(n<0)
        printf("Enter a positive number");
    else{
        while(n>1){
            fact=fact*n;
            n=n-1;
        }
        printf("The factorial of given no is %d ", fact);
        
    }

    return 0;
}
