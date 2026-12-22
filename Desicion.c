#include <stdio.h>

int main() {
    int age;
    printf("Enter your age: ");
    scanf("%d", &age);

    if (age < 18) {
        printf("You are not eligible for driving.\n");
    }
    else if (age >= 18 && age <= 24) {
        printf("You can drive but with some restrictions.\n");
    }
    else {
        printf("You can drive freely, but drive safely.\n");
    }

    return 0;
}
