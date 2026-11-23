#include <stdio.h>

int main() {
    int hours;
    float wage = 0;

    printf("Enter total hours worked: ");
    scanf("%d", &hours);

    if(hours <= 10)
        wage = hours * 60;
    else if(hours <= 16)
        wage = (10 * 60) + (hours - 10) * 15;
    else if(hours <= 20)
        wage = (10 * 60) + (6 * 15) + (hours - 16) * 18;
    else
        wage = (10 * 60) + (6 * 15) + (4 * 18) + (hours - 20) * 25;

    printf("Total Wage = Rs %.2f\n", wage);
    return 0;
}
