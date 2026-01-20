#include<stdio.h>

int main() {
    long int num,c;
    printf ("Hello world!");
    scanf("%d",&num);

    for(int i=2;i<num/2;i++){
        if (num/i==0){
            c=c+1;
            printf("The %d is a prime",num);
            break;
            }
    }

    if (num==1 && num==2 && c==0){
        printf("The %d is a prime no",num);
    }
return 0;
}