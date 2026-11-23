#include <stdio.h>
struct student{
    char name[10];
    int roll;
    float marks;
};

int main()
{
    int i;
    float sum=0;
   struct student s[5];
   for(i=0;i<5;i++)
   {
    printf("enter name,roll no.,marks of the student :");
    scanf("%s %d %f",s[i].name,&s[i].roll,&s[i].marks);
    sum=sum+s[i].marks;
   }
   printf("\n average marks of the student = %.2f\n",sum/5);
   return 0;
}