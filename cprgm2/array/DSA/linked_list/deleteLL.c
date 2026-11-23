#include<stdio.h>
#include<stdlib.h>

struct link
{
    int data;
    struct link *next;
};
void create(struct link *);
void delete_fst(struct link *);
void delete_last(struct link *);
void delete_any(struct link *);

struct link start,*new,*previous;

void create(struct link *node)
{
    char ch = 'y';
    printf("Enter your choice to create a ndoe y\n");
    start.next=NULL;
    node = &start;
    int i=0;
    while(ch != 'n') {

    }
}

// void addnode() {
//     int data;
//     printf("Enter data : ");
//     scanf("%d",&data);

//     struct node *newnode = (struct node*)malloc(sizeof(struct node));
//     newnode->data=data;
//     newnode->next=NULL;

//     if(head == NULL) {
//         head = newnode;
//         tail = newnode;
//     }
//     else {
//         tail->next = newnode;
//         tail = newnode;
//     }
// }

// void delete_fst(struct link *node)
// {
//     node = start.next;
//     previous = &start;
//     if(node == NULL) {
//         printf("Underflow\n");
//     }
//     else {
//         previous->next = node->next;
//         free(node);
//     }
// }

// void delete_last(struct link *node)
// {
//     node = start.next;
//     previous = &start;
//     if(node == NULL)
//     {
//         printf("\n underflow");
//     }
//     else
//     {
//         while(node) 
//         {
//             node = node->next;
//             previous = previous->next;
//             n++;
//         }
//         printf("\nNumber of nodes = %d",n);
//     }
//     node = start.next;
//     previous = &start;
//     while(n!=1)
//     {
//         node = node->next;
//         previous = previous->next;
//         n--;
//         while(n == 1)
//         {
//             previous->next = node->next;
//             free(node);
//         }
//     }
// }

// void delete_any(struct link *node)
// {
//     int n=1,dnode;
//     printf("Enter the node number for delete");
//     scanf("%d",&dnode);
//     node = start.next;
//     previous = &start;
//     if (n == dnode)
//     {
//         previous->next = node->next;
//         free(node);
        
//     }
//     else
//     {
//         node = node->next;
//         previous = previous->next;
//     }
//     n++;
// }