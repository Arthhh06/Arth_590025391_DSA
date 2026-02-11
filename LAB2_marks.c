// Suppose there are 5 students in a class. Enter the marks of the student in an array.(max=100)
// Print total marks of each student


#include<stdio.h>

int main(){
    int marks[50][50];
    float percentage[50];
    float temp_per;

    for(int i=0;i<5;i++){
        printf("Student %d\n",i+1);
        for(int j=0;j<5;j++){
            printf("Enter the marks of subject %d:",j+1);
            scanf("%d",&marks[i][j]);
        }
    }
    
    
    
    
    for(int i=0;i<5;i++){
        int total=0;
        float temp_per=0;
        for(int j=0;j<7;j++){
            if(j==5 || j==6){
                marks[i][5]=total;
                break;
            }
            total=total+marks[i][j];
            temp_per=(total/500)*100;
        }
        percentage[i]=temp_per;
        
    }

    for(int i=0;i<5;i++){
        printf("Student %d \t",i+1);
        for(int j=0;j<7;j++){
            printf("%d\t",marks[i][j]);
        }
        printf("\n");
    }

    for(int i=0;i<5;i++){
        printf("Percentage ",i+1);
        printf("%f\n",percentage[i]);
    }
       


return 0;

}