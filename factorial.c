#include <stdio.h>

int factorial (int n)
{
    if (n==0)
    return 1;
    else
    return n*factorial(n-1);
}

int main()
{
    int x,fact;
    printf("The value of x is:");
    scanf("%d",&x);

    fact= factorial(x);

 printf("%d",fact);

 return 0;
}
