#include <stdio.h>
int main() {
    int a = 5;
    int *p = &a;   // pointer holds address of a

    *p += 20;       

    printf("a = %d\n", a); 
    return 0;
}