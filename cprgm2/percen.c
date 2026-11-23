#include <stdio.h>
int calcperc(int math, int sci, int sans);

int main()
{
    int sci = 88;
    int math = 92;
    int sans = 100;

    printf("percentage is : %d",calcperc(math,sci,sans));
    return 0;
}

int calcperc(int math, int sci, int sans)
{
    return ((math+sci+sans)/3);
}