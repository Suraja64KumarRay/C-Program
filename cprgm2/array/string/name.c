#include <stdio.h>
#include <string.h>
int main()
{
    char str[20]="suraja kumar ray";
    char name[10];
    printf("enter your nick name:");
        gets(str);
        // printf("%c",*(str+i));
        // printf("%c",str[i]);
        // printf("\n%s",str);
        puts(str);
        puts("Hello everyone");
   
    return 0;
}