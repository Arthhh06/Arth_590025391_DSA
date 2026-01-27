// WAP to swap two nums using temp variable

#include<stdio.h>

int main(){

    int a;
    int b;
    printf("Enter the two numbers:");
    scanf("%d%d",&a,&b);
    int temp=0;

    temp=a;
    a=b;
    b=temp;


    printf("A:%d\nB:%d",a,b);
    return 0;

}