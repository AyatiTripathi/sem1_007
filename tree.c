#include <stdio.h>
int main() {
    int n; // declare
    printf("Enter the size of the array: ");
    scanf("%d", &n); // user input

    int arr[n];
    printf("Enter the elements of the array: ");
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]); // & missing before arr[i]
    }

    printf("The elements of the array are:\n"); // \n instead of /n
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]); // added space for readability
    }

    return 0;
}
