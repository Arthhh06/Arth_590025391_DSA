

#include<stdio.h>

int main(){
    struct Student
    {
        char name[50];
        int rollno;
        char course[50];
    };
    
    struct Student s1;


    printf("Enter the name:");
    scanf("%s", &s1.name);

    printf("Enter the rollno:");
    scanf("%d", &s1.rollno);

    printf("Enter the course:");
    scanf("%s", &s1.course);


    printf("----------STUDENT DETAILS------\n");
    printf("Name:%s\n", s1.name);
    printf("Roll_no:%d\n", s1.rollno);
    printf("Course:%s\n", s1.course);

    return 0;
}