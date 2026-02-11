#include<stdio.h>

int main(){
    
    int terms;
    printf("Enter the number of terms you want to enter:");
    scanf("%d",&terms);

    int arr[terms];
    for(int i=0;i<terms;i++){
        printf("Enter the values:");
        scanf("%d",&arr[i]);
    }

    for(int i=0;i<terms;i++){
        printf("%d \n",arr[i]);
    }

    return 0;
}