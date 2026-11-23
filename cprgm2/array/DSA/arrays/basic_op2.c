#include <stdio.h>

int main()
{
    int mark[10];
    int i, sm, count, choice;

    while (1)
    {
        printf("\n\n-- Marks Menu --\n");
        printf("1. Enter marks\n");
        printf("2. Display marks\n");
        printf("3. Search marks\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:   // Enter marks
                printf("Enter marks of 10 students:\n");
                for (i = 0; i < 10; i++)
                {
                    scanf("%d", &mark[i]);
                }
                printf("Marks entered successfully\n");
                break;

            case 2:   // Display marks
                printf("Marks of students:\n");
                for (i = 0; i < 10; i++)
                {
                    printf("%d ", mark[i]);
                }
                printf("\n");
                break;

            case 3:   // Search marks
                count = 0;
                printf("Enter marks to search: ");
                scanf("%d", &sm);

                for (i = 0; i < 10; i++)
                {
                    if (mark[i] == sm)
                    {
                        count++;
                    }
                }

                if (count > 0)
                    printf("%d found %d times\n", sm, count);
                else
                    printf("%d is not found\n", sm);
                break;

            case 4:   // Exit
                printf("Exiting program...\n");
                return 0;

            default:
                printf("Invalid choice\n");
        }
    }
}
