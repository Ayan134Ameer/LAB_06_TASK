#include <stdio.h>
int main(){
    int n,i;
    long long fact;
    char choice='y';

    while(choice=='y' || choice=='Y'){
        printf("Enter a number: ");
        scanf("%d",&n);

        fact=1;
        for(i=1;i<=n;i++){
            fact=fact*i;
        }

        printf("Factorial of %d is %lld\n",n,fact);

        printf("Do you want to continue? (y/n): ");
        scanf(" %c",&choice);
    }

    printf("Program ended.\n");
    return 0;
}
