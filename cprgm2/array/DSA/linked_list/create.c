#include <stdio.h>
#include <stdlib.h>
struct node {
    int data;
    struct node *next;
};
struct node *head,*tail=NULL;
void addnode() {
    int data;
    printf("Enter data : ");
    scanf("%d",&data);
    struct node *newNode=(struct node*)malloc(sizeof(struct node));
    newNode->data=data;
    newNode->next=NULL;

    if(head==NULL) {
        head=newNode;
        tail=newNode;
    }
    else {
        tail->next=newNode;
        tail=newNode;
    }
}

void display() {
    struct node *current=head;

    if(head==NULL) {
        printf("List is empty");
        return;
    }
    printf("Nodes of singly link list :\n");
    while(current!=NULL) {
        printf("%d ",current->data);
        current=current->next;
    }
    printf("\n");
}

int main() 
{
    int n;
    printf("Enter number of nodes :");
    scanf("%d",&n);
    for (int i = 0; i < n; i++)
    {
        addnode();
    }
    display();
    return 0;
}