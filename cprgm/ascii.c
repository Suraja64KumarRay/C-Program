# include <stdio.h>
int main()
{
    int ascii;
    char ch;
    printf("enter a ascii value:");
    scanf("%d",&ascii);
    ch=(char)ascii;
    printf("The character for ascii value %d is:%c\n",ascii,ch);
    printf("enter a character:");
    scanf(" %c",&ch);
    ascii=(int)ch;
    printf("The ascii value for character %c is:%d\n",ch,ascii);
    return 0;
}