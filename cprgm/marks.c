# include <stdio.h>
int main()
{
    int marks;
    printf("entere the marks:");
    scanf("%d",&marks);
    if(marks>=90)
    printf("grade:outstanding");
    else if(marks>=80)
    printf("grade:excellent");
    else if(marks>=70)
    printf("grade:very good");
    else if(marks>=60)
    printf("grade:good");
    else if(marks>=50)
    printf("grade:fair");
    else if(marks>=40)
    printf("grade:just pass");
    else
    printf("try again!!!");
    return 0;
}