#include <stdio.h>
int main(){
    int n, first, last, temp;
    printf("Enter a number: ");
    scanf("%d", &n);
    temp = n;

    // find last digit without using %10
    last = (n - (n/10)*10);

    // find first digit
    for(; n >= 10; n = n / 10);
    first = n;

    printf("Sum of first and last digit of %d is %d\n", temp, first + last);

    return 0;
}
