#include <stdio.h>
//reversing an array
int main()
{

    int n;
    printf("Enter the size of array:");
    scanf("%d", &n);

    int arr[n];
    printf("Enter the elements of array:");

    for (int i = 0; i < n; i++){

        scanf("%d", &arr[i]);
    }
int temp;
for(int start=0,end=n-1;start<end;start++,end--){
temp=arr[start];
arr[start]=arr[end];
arr[end]=temp;

}

printf("Reversed array is:");
for(int i=0;i<n;i++){ //previous vala was local i
printf("%d ",arr[i]);
}

    return 0;
}
