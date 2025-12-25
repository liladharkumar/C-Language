#include<stdio.h>
int main(){
    int password = 123, pass, attem = 0, rem;
    do
    {
        if(attem ==3)
        {
            break;
        }
        rem=3 - attem;
        printf("enter password you remaining attemp =%d",rem);
        scanf("%d", &pass);
        attem++;
    }
    while(password != pass);
    return 0;


    
}