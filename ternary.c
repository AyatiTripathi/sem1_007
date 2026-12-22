#include <stdio.h>

int main() {
    int age;
    printf("Enter your age: ");
    scanf("%d", &age);

    int i4 = (age > 3) ? 100 : 200; // short-hand if-else (ternary operator)
    printf("%d\n", i4);

    return 0;
}
