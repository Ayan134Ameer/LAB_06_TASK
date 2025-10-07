#include <stdio.h>
int main(){
    int n,i;
    printf("Enter the number n\n");
    scanf(" %d",&n);
    for (int i = n; i >= 1; i--)
    {
        printf("%d",i);
        printf("\n");
    }
    
    return 0;
}