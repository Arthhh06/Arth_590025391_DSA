#include <stdio.h>
#include <stdlib.h>
struct node {
    int data;
    struct node *next;
};
struct node *head = NULL;
void insertBeginning(int value) {
    struct node *newnode;
    newnode = (struct node*)malloc(sizeof(struct node));
    newnode->data = value;
    newnode->next = head;
    head = newnode;
    printf("Inserted at beginning successfully.\n");
}
void insertEnd(int value) {
    struct node *newnode, *temp;
    newnode = (struct node*)malloc(sizeof(struct node));

    newnode->data = value;
    newnode->next = NULL;

    if(head == NULL) {
        head = newnode;
    } else {
        temp = head;
        while(temp->next != NULL) {
            temp = temp->next;
        }
        temp->next = newnode;
    }
    printf("Inserted at end successfully.\n");
}
void insertAfter(int key, int value) {
    struct node *temp;
    temp = head;

    while(temp != NULL && temp->data != key) {
        temp = temp->next;
    }
    if(temp == NULL) {
        printf("Given node not found.\n");
    } else {
        struct node *newnode;
        newnode = (struct node*)malloc(sizeof(struct node));

        newnode->data = value;
        newnode->next = temp->next;
        temp->next = newnode;

        printf("Inserted after %d successfully.\n", key);
    }
}
void display() {
    struct node *temp = head;

    if(head == NULL) {
        printf("List is empty.\n");
        return;
    }
    printf("Linked List: ");
    while(temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}
int main() {
    int choice, value, key;
    while(1) {
        printf("\n--- MENU ---\n");
        printf("1. Insert at Beginning\n");
        printf("2. Insert at End\n");
        printf("3. Insert After Given Node\n");
        printf("4. Display\n");
        printf("5. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);
        switch(choice) {
            case 1:
                printf("Enter value: ");
                scanf("%d", &value);
                insertBeginning(value);
                break;
            case 2:
                printf("Enter value: ");
                scanf("%d", &value);
                insertEnd(value);
                break;
            case 3:
                printf("Enter key (after which to insert): ");
                scanf("%d", &key);
                printf("Enter value: ");
                scanf("%d", &value);
                insertAfter(key, value);
                break;
            case 4:
                display();
                break;

            case 5:
                exit(0);

            default:
                printf("Invalid choice.\n");
        }
    }
    return 0;
}