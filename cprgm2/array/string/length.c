#include <stdio.h>
int main()
{
    char str[]="suraja kumar ray";
    int len=0;
    while(str[len]!='\0')
    {
        printf("%c",str[len]);
        len++;
    }
    printf("\n");
    printf("No. of characters = %d",len);
    return 0;
}