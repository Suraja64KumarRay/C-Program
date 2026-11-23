#include <stdio.h>

int main()
{
    int choice, num;

    while (1)
    {
        printf("\n\n-- Number Operations Menu --\n");
        printf("1. Reverse number\n");
        printf("2. Armstrong number\n");
        printf("3. Strong number\n");
        printf("4. Factorial\n");
        printf("5. Prime number\n");
        printf("6. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:   // Reverse
            {
                int rev = 0, temp;

                printf("Enter a number: ");
                scanf("%d", &num);

                temp = num;
                while (temp != 0)
                {
                    rev = rev * 10 + (temp % 10);
                    temp /= 10;
                }

                printf("Reverse = %d\n", rev);
                break;
            }

            case 2:   // Armstrong
            {
                int temp, digit, sum = 0;

                printf("Enter a number: ");
                scanf("%d", &num);

                temp = num;
                while (temp != 0)
                {
                    digit = temp % 10;
                    sum += digit * digit * digit;
                    temp /= 10;
                }

                if (sum == num)
                    printf("Armstrong number\n");
                else
                    printf("Not an Armstrong number\n");
                break;
            }

            case 3:   // Strong
            {
                int temp, digit, sum = 0;

                printf("Enter a number: ");
                scanf("%d", &num);

                temp = num;
                while (temp != 0)
                {
                    digit = temp % 10;

                    int fact = 1;
                    for (int i = 1; i <= digit; i++)
                        fact *= i;

                    sum += fact;
                    temp /= 10;
                }

                if (sum == num)
                    printf("Strong number\n");
                else
                    printf("Not a Strong number\n");
                break;
            }

            case 4:   // Factorial
            {
                int fact = 1;

                printf("Enter a number: ");
                scanf("%d", &num);

                for (int i = 1; i <= num; i++)
                    fact *= i;

                printf("Factorial = %d\n", fact);
                break;
            }

            case 5:   // Prime
                {
                    int count = 0;

                    printf("Enter a number: ");
                    scanf("%d", &num);

                    for (int i = 1; i <= num; i++)
                    {
                        if (num % i == 0)
                            count++;
                    }

                    if (count == 2)
                        printf("Prime number\n");
                    else
                        printf("Not a Prime number\n");

                    break;
                }


            case 6:   // Exit
                printf("Exiting the program...\n");
                return 0;

            default:
                printf("Invalid choice\n");
        }
    }
}
