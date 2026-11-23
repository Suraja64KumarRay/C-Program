# include <stdio.h>

void traverse(int arr[],int n);
int insert(int arr[],int n);
int delete(int arr[],int n);
void search(int arr[],int n);

int main() {
    int arr[100];
    int n = 0;
    int choice;

    while (1)
    {
        printf("\n\n-- Array operation menu\n");
        printf("1.traversal array\n");
        printf("2.insert element\n");
        printf("3.delete element\n");
        printf("4.linear search\n");
        printf("5.exit\n");
        printf("enter your choice\n");
        scanf("%d",&choice);
        
     switch (choice)
        {
            case 1:
                traverse(arr, n);
                break;

            case 2:
                n = insert(arr, n);
                break;

            case 3:
                n = delete(arr, n);
                break;

            case 4:
                search(arr, n);
                break;

            case 5:
                printf("Exiting the program...\n");
                return 0;

            default:
                printf("Invalid choice! Try again.\n");
        }
    }
}
void traverse(int arr[],int n)
{
    if (n==0)
    {
        printf("Array is empty\n");
        return;
    }
    printf("Array element:\n");
    for (int i = 0; i < n; i++)
    {
        printf("%d",arr[i]);
    }
}
int insert(int arr[],int n)
{
    int pos,value;

    printf("Enter element to insert:");
    scanf("%d",&value);
    printf("Enter position(1 to %d):",n+1);
    scanf("%d",&pos);

    if(pos<1||pos>n+1)
    {
        printf("Invalid position\n");
        return n;
    }
    for(int i=n;i>=pos;i--)
    {
        arr[i]=arr[i-1];
    }
    arr[pos-1]=value;
    n++;
    printf("element inserted successfully\n");
    return n;
}
int delete(int arr[],int n)
{
    int pos;
    if(n==0)
    {
        printf("Array is empty\n");
        return n;
    }
    printf("enter position to delete:",n);
    scanf("%d",&pos);
    if(pos<1||pos>n)
    {
        printf("invalid position\n");
        return n;
    }
    for (int i = pos-1; i < n-1; i++)
    {
        arr[i]=arr[i+1];
    }
    n--;
    printf("element deleted successfully\n");
    return n;
}
void search(int arr[],int n)
{
    int key,found = 0;
    if(n==0)
    {
        printf("Array is empty\n");
        return;
    }
    printf("Enter element to search:");
    scanf("%d",&key);
    for (int i = 0; i < n; i++)
    {
        if(arr[i]==key)
        {
            printf("elment found at position %d\n",i+1);
            found = 1;
            break;
        }
    }
    if (!found)
    {
        printf("element not found\n");
    }
}