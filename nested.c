#include<stdio.h>
int main(){
    float time=9;
    int task=1;
    int quiz =0;
    if (time <=9)
    {
        if(task ==1)
        {
            if(quiz==0)
            {
                printf("congratukation you are eligiblie for training");
            }
            else{
                printf("please prepare quiz");
            }
        }
        else{
            printf("please make a notes first");
        }
    }
    else
    {
        printf("go to pandey sir");
    }
    return 0;
}