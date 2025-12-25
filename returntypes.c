#include<stdio.h>
int sum(int  ,int );

int main()
{
    int a, b, ans;
    printf("enter the value of a and b");
    scanf("%d%d",&a ,&b);
    ans =sum(a,b);   //formal argumant
    printf("sum = %d",ans);

    //return 0;
}

int sum(int a, int b);     //actule argument
{
    int c;
    c= a+b;
    return c;
}