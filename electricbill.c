#include<stdio.h>
int main(){
    int dis, pay,p;
    scanf("your selery in menthly money: %d",&p);
    if(p>=100 &&p<=500)
    {
        dis = (p * 10)/100;
        pay = p - dis;
        printf("your bill is = %d",pay);
    }
         else if(p<=500 && p <=1000)
        {
        dis = (p * 50)/100;
        pay = p-dis;
        printf("your bill is = %d",pay);
        }
            else if(p>= 1000)
        {
            dis = (p *50)/100;
            pay = p- dis;
            printf("your bull is =%d", pay);
        }
    
         else
    {
        printf("plase wait for your salary");
    }
    return 0;
}