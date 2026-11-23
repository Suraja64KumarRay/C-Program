#include <stdio.h>
char name();

int main()
{
    char c;
    c=name();
    printf("The character is :%c",c);
    return 0;
}

char name()
{
    char ch;
    printf("Enter a character :");
    scanf("%c",&ch);
    return ch;
}