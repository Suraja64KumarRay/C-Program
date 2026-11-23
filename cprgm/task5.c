#include <stdio.h>
int i=5, j=10;
void add();
main() {
    int i=32;
    printf("\n %d %d ", i, j);
    for(i=1; i<=3; i++)
        add();
}
void add()
{
    static int x = 0;
    x = x+5;
    printf("x = %d\n", x);
}
