#include<stdio.h>
#define n 5
int main()
{
 int queue[n],ch=1,front=0,rear=0,i,j=1,x=n;
 printf("Queue using Array");
 while(ch != 4) 
 { 
 printf("\n Chose one from the below options...\n"); 
 printf("\n1.Insert\n2.Delete\n3.Show\n4.Exit"); 
 printf("\n Enter your choice \n"); 
 scanf("%d",&ch); 
 
 switch(ch)
 {
 case 1:
 if(rear==x)
 printf("\n Queue is Full");
 else
 {
 printf("\n Enter no %d:",j++);
 scanf("%d",&queue[rear++]);
 }
 break;
 case 2:
 if(front==rear)
 {
 printf("\n Queue is empty");
 }
 else
 {
 printf("\n Deleted Element is %d",queue[front++]);
 x++;
 }
 break;
 case 3:
 printf("\nQueue Elements are:\n ");
if(front==rear)
 printf("\n Queue is Empty");
 else
 {
 for(i=front; i<rear; i++)
 {
 printf("%d",queue[i]);
 printf("\n");
 }
 break;
 case 4:
 printf("Exiting...."); 
 break; 
 default:
 printf("Wrong Choice: please see the options");
 }
 }
 }
 return 0;
}