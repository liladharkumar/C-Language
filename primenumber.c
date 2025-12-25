#include<stdio.h>
int main(){
    int input,i,p=0;
    printf("enter any number");
    scanf("%d",&input);

    for(i= 1; i<=input; i++);
    {
        if(input %2== 0)
        {
            p++;
        }
    }
    if(p==i)
    {
        printf("it is prime number");
    }
    else{
        printf("it is non prime number");
    }
    return 0;
}