#include <stdio.h>
//declaration or prototype
void printhellow();
void printgoodbye();

int main()
{
    printhellow(); //function call
    printhellow();
    printgoodbye();
    return 0;
}

//function definition 
void printhellow()
{
    printf("Hellow!!\n");
    printf("my name is suraja kumar ray\n");
}

void printgoodbye()
{
    printf("Good bye!!\n");
}
