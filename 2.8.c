#include <stdio.h>
#include <stdlib.h>
struct Node {
    int data;
    struct Node* next;
    struct Node* prev;
};
struct Node* head = NULL;
void create() {
    int n, i, value;
    struct Node *newnode, *temp;
    printf("Enter number of nodes: ");
    scanf("%d", &n);
    if(n <= 0) return;
    for(i = 1; i <= n; i++) {
        newnode = (struct Node*)malloc(sizeof(struct Node));
        printf("Enter data for node %d: ", i);
        scanf("%d", &value);
        newnode->data = value;
        if(head == NULL) {
            head = newnode;
            head->next = head;
            head->prev = head;
        }
        else {
            temp = head->prev;
            temp->next = newnode;
            newnode->prev = temp;

            newnode->next = head;
            head->prev = newnode;
        }
    }
}
void display() {
    struct Node* temp;

    if(head == NULL) {
        printf("List is empty\n");
        return;
    }
    temp = head;
    printf("List: ");

    do {
        printf("%d ", temp->data);
        temp = temp->next;
    } while(temp != head);
    printf("\n");
}
int count() {
    int cnt = 0;
    struct Node* temp;
    if(head == NULL)
        return 0;
    temp = head;
    do {
        cnt++;
        temp = temp->next;
    } while(temp != head);
    return cnt;
}
void insertBeginning(int value) {
    struct Node *newnode, *temp;
    newnode = (struct Node*)malloc(sizeof(struct Node));
    newnode->data = value;
    if(head == NULL) {
        head = newnode;
        head->next = head;
        head->prev = head;
    }
    else {
        temp = head->prev;
        newnode->next = head;
        newnode->prev = temp;
        temp->next = newnode;
        head->prev = newnode;
        head = newnode;
    }
}
void insertEnd(int value) {
    struct Node *newnode, *temp;
    newnode = (struct Node*)malloc(sizeof(struct Node));
    newnode->data = value;
    if(head == NULL) {
        head = newnode;
        head->next = head;
        head->prev = head;
    }
    else {
        temp = head->prev;
        temp->next = newnode;
        newnode->prev = temp;
        newnode->next = head;
        head->prev = newnode;
    }
}
void deleteBeginning() {
    struct Node *temp, *last;
    if(head == NULL) {
        printf("List is empty\n");
        return;
    }
    if(head->next == head) {
        free(head);
        head = NULL;
    }
    else {
        temp = head;
        last = head->prev;

        head = head->next;
        head->prev = last;
        last->next = head;

        free(temp);
    }
}
void deleteEnd() {
    struct Node *temp, *last;
    if(head == NULL) {
        printf("List is empty\n");
        return;
    }
    if(head->next == head) {
        free(head);
        head = NULL;
    }
    else {
        last = head->prev;
        temp = last->prev;
        temp->next = head;
        head->prev = temp;
        free(last);
    }
}
int main() {
    int choice, value;
    while(1) {
        printf("\n--- Doubly Circular Linked List ---\n");
        printf("1. Create\n");
        printf("2. Display\n");
        printf("3. Count\n");
        printf("4. Insert at Beginning\n");
        printf("5. Insert at End\n");
        printf("6. Delete from Beginning\n");
        printf("7. Delete from End\n");
        printf("8. Exit\n");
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
                printf("Total nodes = %d\n", count());
                break;
            case 4:
                printf("Enter value: ");
                scanf("%d", &value);
                insertBeginning(value);
                break;
            case 5:
                printf("Enter value: ");
                scanf("%d", &value);
                insertEnd(value);
                break;
            case 6:
                deleteBeginning();
                break;
            case 7:
                deleteEnd();
                break;
            case 8:
                exit(0);
            default:
                printf("Invalid choice\n");
        }
    }
}