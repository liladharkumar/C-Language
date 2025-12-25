#include<stdio.h>
int main(){
    int a[2][2][3],b[2][2][3],c[2][2][3], i,j,k;
    for(i=0; i<2; i++)
    {
        for(j=0; j<2; j++)
        {
            for(k=0; k<3; k++)
            {
                printf("enter value of A[%d][%d][%d]",i,j,k);
                scanf("%d",&a[i][j][k]);
            }
        }
    }
    for(i=0; i<2; i++)
    {
        for(j=0; j<2; j++)
        {
            for(k=0; k<3; k++)
            {
               printf("enter value of b[%d][%d][%d]",i,j,k);
                scanf("%d",&b[i][j][k]);
            }
        }
    }
     for(i=0; i<2; i++)
    {
        for(j=0; j<2; j++)
        {
            for(k=0; k<3; k++)
            {
               c[i][j][k]=a[i][j][k] +b[i][j][k];
            }
            printf("\n");
        }
    }
     for(i=0; i<2; i++)
    {
        for(j=0; j<2; j++)
        {
            for(k=0; k<3; k++)
            {
               printf("%d,",c[i][j][k]);
            }
        }
    }
}  