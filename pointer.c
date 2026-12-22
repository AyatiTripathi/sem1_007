#include <stdio.h>
#include <string.h>

int main() 
    
//x → variable khud
//p → address store karta hai
//*p → us address pe jo value hai, wo access karta hai

{
    int x=10;
    int *p=&x;
    printf("Value of x is %d\n",x);
    printf("Address of x is %p\n",&x);
    printf("Address of x using pointer is %p\n",p);
    printf("Value of x using pointer is %d\n",*p);
    return 0;
}