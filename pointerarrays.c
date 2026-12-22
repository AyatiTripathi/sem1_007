#include<stdio.h>
#include<string.h>

int main(){

    int arr[4]={10,20,30,40};
    int *p=arr;

    *(p+1)=25; //20 ko 25 se replace kar diya
    *(p+3)=45; //40 ko 45 se replace kar diya
    *(p+2)=35; //30 ko 35 se replace kar diya

    printf("The value of second element is %d \n\n",*(p+1));// arith element access karne ke liye p+2 karenge
    
//printing the array using pointer for loop
    for(int i=0;i<4;i++){  
        printf("%d ",*(p+i));
    }
    return 0;
}
