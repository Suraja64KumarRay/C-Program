# include <stdio.h>
int main()
{
    char op;
    double num1,num2,result;
    printf("enter an operator(+,-,*,/):");
    scanf(" %c",&op);

    printf("enter two numbers:");
    scanf("%lf %lf",&num1,&num2);

    switch(op)
    {
        case '+':
        result=num1+num2;
        printf("result:%.2lf\n",result);
        break;
        case '-':
        result=num1-num2;
        printf("result:%.2lf\n",result);
        break;
        case '*':
        result=num1*num2;
        printf("result:%.2lf\n",result);
        break;
        case '/':
        if(num2==0)
        {
            printf("Error! Division by zero is not possible");
        }
        else
        {
            result=num1/num2;
            printf("result:%.2lf\n",result);
        }
        break;
        default:
        printf("Inavlid operator!\n");
    }
    return 0;

}