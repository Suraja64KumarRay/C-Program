#include <stdio.h>

int main() {
    char name[30];
    float sales, commission;

    printf("Enter Salesman Name: ");
    scanf("%s", name);
    printf("Enter Total Sales: ");
    scanf("%f", &sales);

    if(sales <= 1000)
        commission = sales * 0.03;
    else if(sales <= 4000)
        commission = sales * 0.08;
    else if(sales <= 6000)
        commission = sales * 0.12;
    else
        commission = sales * 0.15;

    printf("Salesman: %s\n", name);
    printf("Total Sales: %.2f\n", sales);
    printf("Commission Earned: %.2f\n", commission);

    return 0;
}
