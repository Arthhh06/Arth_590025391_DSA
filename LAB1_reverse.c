#include<stdio.h>

int main(){
    int num,last_digit,rev=0;

    printf("Enter the number:");
    scanf("%d",&num);


    while(num!=0){
        last_digit=num%10;
        rev=(rev*10)+last_digit;
        num=num/10;
    }

    printf("The reversed number is: %d",rev);

    return 0;
}