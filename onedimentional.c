#include<stdio.h>
int main(){
    int size, sum = 0;
    printf("enter size of array");
    scanf("%d",&size);
    int a[size];

    for(int i= 0; i<size; i++)
    {
        printf("enter no %d",i);
        scanf("%d",&a[i]);

        sum = sum +a[i]; 
    }
    printf("total of all number is %d",sum);
    return 0;
}