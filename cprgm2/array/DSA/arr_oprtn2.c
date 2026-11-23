#include <stdio.h>

int main()
{
    int arr[100];
    int n = 0;
    int choice;

    while (1)
    {
        printf("\n\n-- Array Operation Menu --\n");
        printf("1. Traverse array\n");
        printf("2. Insert element\n");
        printf("3. Delete element\n");
        printf("4. Linear search\n");
        printf("5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:   // Traversal
                if (n == 0)
                {
                    printf("Array is empty\n");
                }
                else
                {
                    printf("Array elements: ");
                    for (int i = 0; i < n; i++)
                    {
                        printf("%d ", arr[i]);
                    }
                    printf("\n");
                }
                break;

            case 2:   // Insert
            {
                int value, pos;

                printf("Enter element to insert: ");
                scanf("%d", &value);

                printf("Enter position (1 to %d): ", n + 1);
                scanf("%d", &pos);

                if (pos < 1 || pos > n + 1)
                {
                    printf("Invalid position\n");
                }
                else
                {
                    for (int i = n; i >= pos; i--)
                    {
                        arr[i] = arr[i - 1];
                    }
                    arr[pos - 1] = value;
                    n++;
                    printf("Element inserted successfully\n");
                }
                break;
            }

            case 3:   // Delete
            {
                int pos;

                if (n == 0)
                {
                    printf("Array is empty\n");
                }
                else
                {
                    printf("Enter position to delete (1 to %d): ", n);
                    scanf("%d", &pos);

                    if (pos < 1 || pos > n)
                    {
                        printf("Invalid position\n");
                    }
                    else
                    {
                        for (int i = pos - 1; i < n - 1; i++)
                        {
                            arr[i] = arr[i + 1];
                        }
                        n--;
                        printf("Element deleted successfully\n");
                    }
                }
                break;
            }

            case 4:   // Linear Search
            {
                int key, found = 0;

                if (n == 0)
                {
                    printf("Array is empty\n");
                }
                else
                {
                    printf("Enter element to search: ");
                    scanf("%d", &key);

                    for (int i = 0; i < n; i++)
                    {
                        if (arr[i] == key)
                        {
                            printf("Element found at position %d\n", i + 1);
                            found = 1;
                            break;
                        }
                    }

                    if (!found)
                    {
                        printf("Element not found\n");
                    }
                }
                break;
            }

            case 5:   // Exit
                printf("Exiting the program...\n");
                return 0;

            default:
                printf("Invalid choice\n");
        }
    }
}
