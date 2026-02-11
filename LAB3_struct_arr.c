#include<stdio.h>

int main(){
    struct Student
    {
        char name[50];
        int rollno;
        char course[50];
    };
    int n;
    printf("Enter the number of students:");
    scanf("%d",&n);

    struct Student s1[n];

    for(int i=0;i<n;i++){
        printf("Student %d\n",i+1);
    printf("Enter the name:");
    scanf("%s", &s1[i].name);

    printf("Enter the rollno:");
    scanf("%d", &s1[i].rollno);

    printf("Enter the course:");
    scanf("%s", &s1[i].course);
}

    printf("----------STUDENT DETAILS------\n");

    for(int i=0;i<n;i++){
        printf("Student %d\n",i+1);
    printf("Name:%s\n", s1[i].name);
    printf("Roll_no:%d\n", s1[i].rollno);
    printf("Course:%s\n", s1[i].course);
    printf("\n");
    }

    return 0;
}