# include <stdio.h>
int main()
{
    int marks;
    char grade;
    printf("enter your mark:");
    scanf("%d",&marks);
    grade=marks/10;
    switch(grade)
    {
        case 10:
        printf("grade:O\n");
        break;
        case 9:
        printf("grade:A\n");
        break;
        case 8:
        printf("grade:B\n");
        break;
        case 7:
        printf("grade:C\n");
        break;
        case 6:
        printf("grade:D\n");
        break;
        case 5:
        printf("grade:E\n");
        break;
        default:
        printf("grade:F(fail)\n");
        break;
    }
    return 0;

}