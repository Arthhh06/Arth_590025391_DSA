#include <stdio.h>
#include <stdlib.h>
struct node {
    int data;
    struct node *prev;
    struct node *next;
};
struct node *head = NULL;
void create(int n) {
    struct node *newnode, *temp;
    for(int i = 0; i < n; i++) {
        newnode = (struct node*)malloc(sizeof(struct node));
        printf("Enter data: ");
        scanf("%d", &newnode->data);
        newnode->prev = newnode->next = NULL;
        if(head == NULL) {
            head = newnode;
        } else {
            temp = head;
            while(temp->next != NULL)
                temp = temp->next;

            temp->next = newnode;
            newnode->prev = temp;
        }
    }
}
void display() {
    struct node *temp = head;
    int count = 0;
    if(head == NULL) {
        printf("List is empty.\n");
        return;
    }
    printf("Forward: ");
    while(temp != NULL) {
        printf("%d <-> ", temp->data);
        temp = temp->next;
        count++;
    }
    printf("NULL\n");
    printf("Total nodes: %d\n", count);
}
void insertBeginning(int value) {
    struct node *newnode = (struct node*)malloc(sizeof(struct node));
    newnode->data = value;
    newnode->prev = NULL;
    newnode->next = head;
    if(head != NULL)
        head->prev = newnode;

    head = newnode;
    printf("Inserted at beginning.\n");
}
void insertEnd(int value) {
    struct node *newnode = (struct node*)malloc(sizeof(struct node));
    newnode->data = value;
    newnode->next = NULL;
    if(head == NULL) {
        newnode->prev = NULL;
        head = newnode;
    } else {
        struct node *temp = head;
        while(temp->next != NULL)
            temp = temp->next;

        temp->next = newnode;
        newnode->prev = temp;
    }
    printf("Inserted at end.\n");
}
void insertAfter(int key, int value) {
    struct node *temp = head;
    while(temp != NULL && temp->data != key)
        temp = temp->next;
    if(temp == NULL) {
        printf("Node not found.\n");
        return;
    }
    struct node *newnode = (struct node*)malloc(sizeof(struct node));
    newnode->data = value;
    newnode->next = temp->next;
    newnode->prev = temp;
    if(temp->next != NULL)
        temp->next->prev = newnode;
    temp->next = newnode;
    printf("Inserted after %d.\n", key);
}
void deleteBeginning() {
    if(head == NULL) {
        printf("List empty.\n");
        return;
    }
    struct node *temp = head;
    head = head->next;
    if(head != NULL)
        head->prev = NULL;
    free(temp);
    printf("Deleted from beginning.\n");
}
void deleteEnd() {
    if(head == NULL) {
        printf("List empty.\n");
        return;
    }
    struct node *temp = head;
    if(head->next == NULL) {
        free(head);
        head = NULL;
    } else {
        while(temp->next != NULL)
            temp = temp->next;

        temp->prev->next = NULL;
        free(temp);
    }
    printf("Deleted from end.\n");
}
void deleteNode(int key) {
    struct node *temp = head;
    while(temp != NULL && temp->data != key)
        temp = temp->next;
    if(temp == NULL) {
        printf("Node not found.\n");
        return;
    }
    if(temp->prev != NULL)
        temp->prev->next = temp->next;
    else
        head = temp->next;
    if(temp->next != NULL)
        temp->next->prev = temp->prev;
    free(temp);
    printf("Node deleted.\n");
}
void forwardTraversal() {
    struct node *temp = head;
    printf("Forward: ");
    while(temp != NULL) {
        printf("%d ", temp->data);
        temp = temp->next;
    }
    printf("\n");
}
void backwardTraversal() {
    struct node *temp = head;
    if(temp == NULL) {
        printf("List empty.\n");
        return;
    }
    while(temp->next != NULL)
        temp = temp->next;
    printf("Backward: ");
    while(temp != NULL) {
        printf("%d ", temp->data);
        temp = temp->prev;
    }
    printf("\n");
}
int main() {
    int choice, n, value, key;
    while(1) {
        printf("\n--- MENU ---\n");
        printf("1. Create List\n");
        printf("2. Display & Count\n");
        printf("3. Insert at Beginning\n");
        printf("4. Insert at End\n");
        printf("5. Insert After Node\n");
        printf("6. Delete from Beginning\n");
        printf("7. Delete from End\n");
        printf("8. Delete Given Node\n");
        printf("9. Forward Traversal\n");
        printf("10. Backward Traversal\n");
        printf("11. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);
        switch(choice) {
            case 1:
                printf("Enter number of nodes: ");
                scanf("%d", &n);
                create(n);
                break;
            case 2:
                display();
                break;
            case 3:
                printf("Enter value: ");
                scanf("%d", &value);
                insertBeginning(value);
                break;
            case 4:
                printf("Enter value: ");
                scanf("%d", &value);
                insertEnd(value);
                break;
            case 5:
                printf("Enter key after which insert: ");
                scanf("%d", &key);
                printf("Enter value: ");
                scanf("%d", &value);
                insertAfter(key, value);
                break;
            case 6:
                deleteBeginning();
                break;
            case 7:
                deleteEnd();
                break;
            case 8:
                printf("Enter node value to delete: ");
                scanf("%d", &key);
                deleteNode(key);
                break;
            case 9:
                forwardTraversal();
                break;
            case 10:
                backwardTraversal();
                break;
            case 11:
                exit(0);
            default:
                printf("Invalid choice.\n");
        }
    }
}