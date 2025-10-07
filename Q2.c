#include <stdio.h>
int main(){
    char op;
    int num1,num2,count,R,Mresult,temp;
    Mresult=0;
    printf("What operation do you want to perform\n");
    scanf(" %c",&op);
    printf("Enter num 1\n");
    scanf("%d",&num1);
    printf("Enter num 2\n");
    scanf("%d",&num2);

    if(op=='*'){
        for(int i=1;i<=num2;i++){
            Mresult=Mresult+num1;
        }
        printf("The result of the multiplication is %d\n",Mresult);
    }
    else if(op=='/'){
        if(num2==0){
            printf("Division by zero not allowed\n");
        }
        else if(num1==num2){
            printf("%d/%d = 1\n",num1,num2);
        }
        else if(num1>num2){
            R=num1;
            count=0;
            while(R>=num2){
                R=R-num2;
                count++;
            }
            if(R==0){
                printf("%d/%d = %d\n",num1,num2,count);
            }
            else{
                printf("%d/%d = %d + %d/%d\n",num1,num2,count,R,num2);
            }
        }
        else{ 
            // num1 < num2
            int t=num1,g=num2;
            int a,b;
            for(a=t,b=g; (a!=0)&&(b!=0); ){
                if(a>b) a=a-b;
                else b=b-a;
            }
            int gcd=a+b; // since one is 0
            printf("%d/%d = %d/%d\n",num1,num2,num1/gcd,num2/gcd);
        }
    }
    else{
        printf("Invalid operation\n");
    }

    return 0;
}
