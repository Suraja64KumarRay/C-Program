#include <stdio.h>
//declaration 
void namaste();
void bonjor();

int main()
{
    char ch;
    printf("enter f for french & i for indian : ");
    scanf("%c",&ch);

    if(ch=='i')
    {
        namaste();  //function call
    }
    else
    {
        bonjor();   //function call
    }
    
    return 0;
}

//function definition
void namaste()
{
    printf("Namaste\n");
    printf("Welcome to india");
}

void bonjor()
{
    printf("Bonjor\n");
    printf("Welcome to france");
}
