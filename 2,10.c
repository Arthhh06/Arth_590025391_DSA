#include <stdio.h>
#include <stdlib.h>
#include <string.h>
struct Student {
    int roll;
    char name[50];
    float marks;
    struct Student* next;
};
struct Student* head = NULL;
void insert() {
    struct Student *newnode, *temp;
    newnode = (struct Student*)malloc(sizeof(struct Student));
    printf("Enter Roll Number: ");
    scanf("%d", &newnode->roll);
    printf("Enter Name: ");
    scanf(" %[^\n]", newnode->name);  // For full name input
    printf("Enter Marks: ");
    scanf("%f", &newnode->marks);
    newnode->next = NULL;
    if(head == NULL) {
        head = newnode;
    } else {
        temp = head;
        while(temp->next != NULL)
            temp = temp->next;
        temp->next = newnode;
    }
    printf("Student record inserted successfully!\n");
}
void display() {
    struct Student* temp = head;
    if(head == NULL) {
        printf("No records found!\n");
        return;
    }
    printf("\n--- Student Records ---\n");
    while(temp != NULL) {
        printf("Roll: %d | Name: %s | Marks: %.2f\n",
               temp->roll, temp->name, temp->marks);
        temp = temp->next;
    }
}
void search() {
    int roll;
    struct Student* temp = head;
    if(head == NULL) {
        printf("List is empty!\n");
        return;
    }
    printf("Enter Roll Number to Search: ");
    scanf("%d", &roll);
    while(temp != NULL) {
        if(temp->roll == roll) {
            printf("Record Found!\n");
            printf("Roll: %d | Name: %s | Marks: %.2f\n",
                   temp->roll, temp->name, temp->marks);
            return;
        }
        temp = temp->next;
    }
    printf("Record not found!\n");
}
void delete() {
    int roll;
    struct Student *temp = head, *prev = NULL;
    if(head == NULL) {
        printf("List is empty!\n");
        return;
    }
    printf("Enter Roll Number to Delete: ");
    scanf("%d", &roll);
    if(head->roll == roll) {
        head = head->next;
        free(temp);
        printf("Record deleted successfully!\n");
        return;
    }
    while(temp != NULL && temp->roll != roll) {
        prev = temp;
        temp = temp->next;
    }
    if(temp == NULL) {
        printf("Record not found!\n");
        return;
    }
    prev->next = temp->next;
    free(temp);
    printf("Record deleted successfully!\n");
}
int main() {
    int choice;
    while(1) {
        printf("\n--- Student Record Management ---\n");
        printf("1. Insert Student\n");
        printf("2. Delete Student\n");
        printf("3. Search Student\n");
        printf("4. Display All Students\n");
        printf("5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        switch(choice) {
            case 1:
                insert();
                break;
            case 2:
                delete();
                break;
            case 3:
                search();
                break;
            case 4:
                display();
                break;
            case 5:
                exit(0);
            default:
                printf("Invalid choice!\n");
        }
    }
}