#include <stdio.h>
#include <math.h>

int main() {
    int choice;
    float area, base, height, radius, side, length, breadth,pi=3.14;

    printf("Choose Shape to Calculate Area:\n");
    printf("1. Triangle\n2. Circle\n3. Square\n4. Rectangle\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);

    switch(choice) {
        case 1:
            printf("Enter base and height of triangle: ");
            scanf("%f %f", &base, &height);
            area = 0.5 * base * height;
            printf("Area of Triangle = %.2f\n", area);
            break;

        case 2:
            printf("Enter radius of circle: ");
            scanf("%f", &radius);
            area = pi * radius * radius;
            printf("Area of Circle = %.2f\n", area);
            break;

        case 3:
            printf("Enter side of square: ");
            scanf("%f", &side);
            area = side * side;
            printf("Area of Square = %.2f\n", area);
            break;

        case 4:
            printf("Enter length and breadth of rectangle: ");
            scanf("%f %f", &length, &breadth);
            area = length * breadth;
            printf("Area of Rectangle = %.2f\n", area);
            break;

        default:
            printf("Invalid choice!\n");
    }

    return 0;
}
