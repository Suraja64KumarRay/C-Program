#include <stdio.h>
void egnland()
{
    printf("You are in england\n");
    return;
}
void austalia()
{
    printf("You are in australia\n");
    egnland();  //england is defined before calling it.
    return;
}
void india()
{
    printf("You are in india\n");
    austalia();  //australia is defined before calling it.
    return;
}
int main()
{
    india(); //india is defined before calling it. 
    return 0;
}
 
//49:00