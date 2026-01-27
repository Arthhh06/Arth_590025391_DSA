// WAP to find out factorial of a number using iterative & recursive approach.

#include<stdio.h>

int fact(int a){
    int fac=1;
    for(int i=a;i>0;i--){
        fac=fac*i;
    }
    return fac;
}

int fact(int a){
    int factNm1,factNm2,factF=0;
    factNm1=fact(a-1);
    factNm2=fact(a-2);
    factF=factNm1*factNm2;
}

int main(){
    int num;

    printf("Enter the number:");
    scanf("%d",&num);

    printf("The factorial of %d is %d",num,fact(num));

return 0;
}