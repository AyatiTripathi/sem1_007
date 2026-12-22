#include <stdio.h>

int sum (int n)
{
    if (n==0)
    return 0;
    else
    return n + sum(n-1);

}

int main()
{
    int x,result;
     printf("The value of x is ");

     scanf("%d",&x);

     result=sum(x);
     printf("%d",result);
     
   return 0;  
}