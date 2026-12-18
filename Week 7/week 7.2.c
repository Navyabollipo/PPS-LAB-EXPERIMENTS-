#include <stdio.h>
//function declaration 
long long factorial(int n);
int main()
 {
    int n;
    long long result;
    //read input from the user 
    printf("\n Enter a number:");
    scanf("%d",&n);
    //function calling
    result=factorial (n);
    printf("factorial of %d=%11d\n",n,result);
    return 0;
    }
    //function definition 
    long long factorial(int n)
    {
    long long fact=1;
    int i;
    for(i=1;i<=n;i++)
    {
    fact=fact*i;
    }
    return fact;
    }