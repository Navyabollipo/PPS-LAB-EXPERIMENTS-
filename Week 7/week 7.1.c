#include <stdio.h>
int main()
 {
    int n,r,ncr,nf,rf,nrf;
    int fact(int);
    printf("\n Enter n and r:");
    scanf("%d%d",&n,&r);
    nf=fact(n);
    rf=fact(r);
    nrf=fact(n-r);
    ncr=nf/(rf*nrf);
    printf("\n cr=%d",ncr);
    }
    int fact(int x)
    {
    int i, fact=1;
    for(i=1;i<=x;i++)
    {
    fact=fact*i;
    }
    return fact;
    }