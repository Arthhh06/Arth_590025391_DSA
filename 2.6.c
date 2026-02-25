#include <stdio.h>
#include <stdlib.h>
struct node {
    int data;
    struct node *next;
};
struct node *head = NULL;
void create(int n) {
    struct node *temp, *newnode;  
    for(int i = 0; i < n; i++) {
        newnode = (struct node*)malloc(sizeof(struct node));
        printf("Enter data: ");
        scanf("%d", &newnode->data);

        if(head == NULL) {
            head = newnode;
            newnode->next = head;
        } else {
            temp = head;
            while(temp->next != head)
                temp = temp->next;

            temp->next = newnode;
            newnode->next = head;
        }
    }
}
void insertBeginning(int value) {
    struct node *newnode, *temp;
    newnode = (struct node*)malloc(sizeof(struct node));
    newnode->data = value;
    if(head == NULL) {
        head = newnode;
        newnode->next = head;
    } else {
        temp = head;
        while(temp->next != head)
            temp = temp->next;
        newnode->next = head;
        temp->next = newnode;
        head = newnode;
    }
    printf("Inserted at beginning.\n");
}
void insertEnd(int value) {
    struct node *newnode, *temp;
    newnode = (struct node*)malloc(sizeof(struct node));
    newnode->data = value;
    if(head == NULL) {
        head = newnode;
        newnode->next = head;
    } else {
        temp = head;
        while(temp->next != head)
            temp = temp->next;

        temp->next = newnode;
        newnode->next = head;
    }
    printf("Inserted at end.\n");
}
void deleteBeginning() {
    if(head == NULL) {
        printf("List is empty.\n");
        return;
    }
    struct node *temp = head, *last = head;
    if(head->next == head) {
        free(head);
        head = NULL;
    } else {
        while(last->next != head)
            last = last->next;

        head = head->next;
        last->next = head;
        free(temp);
    }
    printf("Deleted from beginning.\n");
}
void deleteEnd() {
    if(head == NULL) {
        printf("List is empty.\n");
        return;
    }
    struct node *temp = head, *prev;
    if(head->next == head) {
        free(head);
        head = NULL;
    } else {
        while(temp->next != head) {
            prev = temp;
            temp = temp->next;
        }
        prev->next = head;
        free(temp);
    }
    printf("Deleted from end.\n");
}
void display() {
    if(head == NULL) {
        printf("List is empty.\n");
        return;
    }
    struct node *temp = head;
    int count = 0;
    printf("Circular Linked List: ");
    do {
        printf("%d -> ", temp->data);
        temp = temp->next;
        count++;
    } while(temp != head);
    printf("(Back to Head)\n");
    printf("Total nodes: %d\n", count);
}
int main() {
    int choice, n, value;
    while(1) {
        printf("\n--- MENU ---\n");
        printf("1. Create List\n");
        printf("2. Insert at Beginning\n");
        printf("3. Insert at End\n");
        printf("4. Delete from Beginning\n");
        printf("5. Delete from End\n");
        printf("6. Display & Count\n");
        printf("7. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);
        switch(choice) {
            case 1:
                printf("Enter number of nodes: ");
                scanf("%d", &n);
                create(n);
                break;
            case 2:
                printf("Enter value: ");
                scanf("%d", &value);
                insertBeginning(value);
                break;
            case 3:
                printf("Enter value: ");
                scanf("%d", &value);
                insertEnd(value);
                break;
            case 4:
                deleteBeginning();
                break;
            case 5:
                deleteEnd();
                break;
            case 6:
                display();
                break;
            case 7:
                exit(0);
            default:
                printf("Invalid choice.\n");
        }
    }
    return 0;
}