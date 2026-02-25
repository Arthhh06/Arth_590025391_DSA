#include <stdio.h>
#include <stdlib.h>
#include <math.h>
struct Node {
    int coeff;
    int exp;
    struct Node* next;
};
struct Node* head = NULL;
void create() {
    int n, i;
    struct Node *newnode, *temp;
    printf("Enter number of terms: ");
    scanf("%d", &n);
    for(i = 1; i <= n; i++) {
        newnode = (struct Node*)malloc(sizeof(struct Node));
        printf("Enter coefficient: ");
        scanf("%d", &newnode->coeff);
        printf("Enter exponent: ");
        scanf("%d", &newnode->exp);
        newnode->next = NULL;
        if(head == NULL) {
            head = newnode;
        } else {
            temp = head;
            while(temp->next != NULL)
                temp = temp->next;
            temp->next = newnode;
        }
    }
}
void display() {
    struct Node* temp = head;
    if(head == NULL) {
        printf("Polynomial is empty\n");
        return;
    }
    printf("Polynomial: ");
    while(temp != NULL) {
        printf("%dx^%d", temp->coeff, temp->exp);
        if(temp->next != NULL)
            printf(" + ");
        temp = temp->next;
    }
    printf("\n");
}
void evaluate() {
    struct Node* temp = head;
    int x;
    double result = 0;
    if(head == NULL) {
        printf("Polynomial is empty\n");
        return;
    }
    printf("Enter value of x: ");
    scanf("%d", &x);
    while(temp != NULL) {
        result += temp->coeff * pow(x, temp->exp);
        temp = temp->next;
    }
    printf("Value of polynomial = %.2lf\n", result);
}
int main() {
    int choice;
    while(1) {
        printf("\n--- Polynomial using Linked List ---\n");
        printf("1. Create Polynomial\n");
        printf("2. Display Polynomial\n");
        printf("3. Evaluate Polynomial\n");
        printf("4. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);
        switch(choice) {
            case 1:
                create();
                break;
            case 2:
                display();
                break;
            case 3:
                evaluate();
                break;
            case 4:
                exit(0);
            default:
                printf("Invalid choice\n");
        }
    }
}