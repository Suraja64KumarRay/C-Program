#include <stdio.h>
int stack[100],i,j,choice=0,n,top=-1;
void push();
void pop();
void show();
void main()
{
    printf("Enter the number of elements in the stack :");
    scanf("%d",&n);
    printf("*****Stack operation using array*****");

    printf("\n----------------------------------\n");
    while (choice!=4)
    {
        printf("\n choose one from the below options..\n");
        printf("\n 1.push\n 2.pop\n 3.show\n 4.exit");
        printf("\n Enter your choice\n");
        scanf("%d",&choice);
        switch(choice)
        {
            case 1:
            {
                push();
                break;
            }
            case 2:
            {
                pop();
                break;
            }   
            case 3:
            {
                show();
                break;
            }
            case 4:
            {
                printf("Exiting....");
            }
            default:
            {
                printf("Please enter valid choice");
            }
        };
    }
}
void push()
{
    int val;
    if(top==n-1)
    {
        printf("\n overflow");
    }
    else
    {
        printf("Enter the value :");
        scanf("%d",&val);
        top=top+1;
        stack[top]=val;
    }
}
void pop()
{
    if(top==-1)
    {
        printf("Underflow");
    }
    else
    {
        top=top-1;
    }
}
void show()
{
    for(i=top;i>=0;i--)
    {
        printf("The push value is : %d\n",stack[i]);
    }
    if(top==-1)
    {
        printf("stack is empty");
    }
}
