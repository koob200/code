#include<stdio.h>
int main()
{
    int n=0;
    scanf("%d",&n);
    d0{
        int t=n%10;
        printf("%d",t);
        n/=10;
    }while(n>0);


    return 0;
}