#include<stdio.h>

int sum(int, int);
float div(int, int);
int mul(int, int);
int subs(int, int);

int main()
{
    char input;
    int a,b;
    float ans;
    do
    {
        printf("enter any input(+,-,*,/,e)");
        scanf("%c", &input);

        switch(input)
        {
        case '+':
           printf("enter sum value a");
           scanf("%d", &a);
           printf("enter value b");
           scanf("%d",&b);
           ans = sum(a,b);
           printf("sum = %f", ans);
           break;
        case '-':
            printf("enter sub value a");
            scanf("%d",&a);
            printf("enter value b");
            scanf("%d",&b);
            ans = subs(a,b);
            printf("substruction = %f",ans);
            break;
        case '/':
            printf("enter value a");
            scanf("%d",&a);
            printf("enter value b");
            scanf("%d",b);
            ans = div(a,b);
            printf("division = %f", ans);
            break;
        case '*':
            printf("enter value a");
            scanf("%d",&a);
            printf("enter value b");
            scanf("%d",&b);
            ans = mul(a,b);
            printf("multiplication = %f",ans);
            break;
        default:
            printf("invalid input");
            break;
        }
    }
    while(input !='e');
    return 0;
}
int sum(int a, int b)  //actual argumant
{
    int c;
    c=a+b;
    return c;
}
float div(int a, int b)  // actule argumant
{
    int c;
    c=a/b;
    return c;
}
int mul(int a, int b)   //actual argemant
{
    int c;
    c=a*b;
    return c;
}
int subs(int a, int b)  //actual argumant
{
    int c;
    c= a - b;
    return c;
}