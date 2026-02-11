//Find the largest,smallest element of Array using dynamic memory allocation.


#include<stdio.h>
#include<stdlib.h>

int main(){
    int max,min,n,i,*a;

    //Input no of terms
    printf("Enter the number of elements:");
    scanf("%d",&n);

    a = (int *)malloc(n* sizeof(int));

    if(a == NULL) {
        printf("Memory allocation failed !!");
        return 1;
    }

    for(int i=0;i<n;i++) {
    printf("Enter the element %d:",i+1);
    scanf("%d",&a[i]);
    }

    max=min=a[0];
    for(int i=0;i<n;i++) {
        if(a[i]>max){
            max=a[i];
        }

        else if(a[i]<min){
            min=a[i];
        }
    }
    
    printf("Maximum: %d \nMinimum: %d",max,min);

    return 0;
}