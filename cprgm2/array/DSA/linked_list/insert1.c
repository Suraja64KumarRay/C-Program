#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

struct node *head = NULL, *tail = NULL;

void addnode() {
    int data;
    printf("Enter data : ");
    scanf("%d",&data);

    struct node *newnode = (struct node*)malloc(sizeof(struct node));
    newnode->data=data;
    newnode->next=NULL;

    if(head == NULL) {
        head = newnode;
        tail = newnode;
    }
    else {
        tail->next = newnode;
        tail = newnode;
    }
}

void insertfirst() {
    int data;
    printf("Enter data to insert at begining");
    scanf("%d",&data);

    struct node *newnode = (struct node*)malloc(sizeof(struct node));
    newnode->data=data;
    newnode->next=head;

    head = newnode;

    if(tail == NULL) {
        tail = newnode;
    }
}

void insertlast() {
    int data;
    printf("Enter data to insert at end");
    scanf("%d",&data);

    struct node *newnode = (struct node*)malloc(sizeof(struct node));
    newnode->data = data;
    newnode->next = NULL;

    if(head == NULL) {
        head = newnode;
        tail = newnode;
    }
    else {
        tail->next = newnode;
        tail = newnode;
    }
}
void insertany() {
    int data, pos, i;
    printf("Enter position: ");
    scanf("%d", &pos);

    printf("Enter data: ");
    scanf("%d", &data);

    struct node *newnode = (struct node*)malloc(sizeof(struct node));
    newnode->data = data;
    newnode->next = NULL;

    //  Invalid position
    if (pos <= 0) {
        printf("Invalid position!\n");
        free(newnode);
        return;
    }

    //  Insert at beginning
    if (pos == 1) {
        newnode->next = head;
        head = newnode;

        if (tail == NULL)   // If list was empty
            tail = newnode;

        return;
    }

    struct node *temp = head;

    // Move temp to (pos-1)th node
    for (i = 1; i < pos - 1 && temp != NULL; i++) {
        temp = temp->next;
    }

    //  If position is beyond list length
    if (temp == NULL) {
        printf("Invalid position!\n");
        free(newnode);
        return;
    }

    //  Insert node
    newnode->next = temp->next;
    temp->next = newnode;

    //  Update tail if inserted at last
    if (newnode->next == NULL) {
        tail = newnode;
    }

    printf("Node inserted successfully.\n");
}

void deletefirst() {
    if(head == NULL) {
        printf("List is empty\n");
        return;
    }
    struct node *temp = head;
    head = head->next;

    free(temp);
    printf("First node is deleted");
}

void deletelast() {
    if (head == NULL) 
    {
        printf("List is empty");
        return;
    }
    if(head == tail) {
        free(head);
        head = NULL;
        tail = NULL;
        printf("Last node is deleted\n");
        return;
    }
    struct node *temp = head;

    while(temp->next!=tail) {
        temp = temp->next;
    }
    free(tail);
    tail = temp;
    tail->next = NULL;
    printf("Last node is deleted\n");
}

void deleteany() {
    int pos,i;
    printf("Enter position to delete :");
    scanf("%d",&pos);

    if(head == NULL) {
        printf("List os empty\n");
        return;
    }
    if(pos <= 0) {
        printf("Invaild position");
        return;
    }
    if(pos == 1) {
        deletefirst();
        return;
    }
    struct node *temp = head;
    struct node *prev = NULL;

    for(i=1;i<pos && temp!=NULL;i++) {
        prev = temp;
        temp = temp->next;
    }
    if(temp == NULL) {
        printf("Invalid position!\n");
        return;
    }
    prev->next = temp->next;
    if(temp == tail) {
        tail = prev;
        free(temp);
        printf("Node deleted successfully\n");
    }
}

void display() {
    struct node *current = head;

    if(head == NULL) {
        printf("List is empty\n");
        return;
    }
    printf("Linked List : ");
    while(current!=NULL) {
        printf("%d ->",current->data);
        current = current->next;
    }
    printf("Null\n");
}

/* Main Function */
int main() {
    int choice, n;

    printf("Enter number of nodes to create: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        addnode();
    }

    do {
        printf("\n----- MENU -----\n");
        printf("1. Insert at Beginning\n");
        printf("2. Insert at End\n");
        printf("3. Insert at Position\n");
        printf("4. Delete at Beginning\n");
        printf("5. Delete at End\n");
        printf("6. Delete at Position\n");
        printf("7. Display\n");
        printf("8. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                insertfirst();
                break;
            case 2:
                insertlast();
                break;
            case 3:
                insertany();
                break;
            case 4: 
                deletefirst(); 
                break;
            case 5: 
                deletelast(); 
                break;
            case 6: 
                deleteany(); 
                break;
            case 7: 
                display(); 
                break;
            case 8: 
                printf("Exiting...\n"); 
                break;
            default:
                printf("Invalid choice!\n");
        }

    } while (choice != 8);

    return 0;
}

