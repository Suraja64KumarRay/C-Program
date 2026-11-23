#include<stdio.h>
#include<stdlib.h>
struct node
{
    int data;
    struct node *next;
};
int main() {
    struct node *head,*n1,*n2,*n3;
    head=(struct node *)malloc(sizeof(struct node));
    n1=(struct node *)malloc(sizeof(struct node));
    n2=(struct node *)malloc(sizeof(struct node));
    n3=(struct node *)malloc(sizeof(struct node));

    head->data=10;
    n1->data=20;
    n2->data=30;
    n3->data=25;

    head->next=n1;
    n1->next=n2;
    n2->next=NULL;
    n3->next=n1->next;
    n1->next=n3;

    while(head!=NULL) {
        printf("%d->",head->data);
        head=head->next;
    }
    printf("NULL\n");
    return 0;
}
