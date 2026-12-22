#include <stdio.h>

int main()
{
    // Single line comments: compiler will ignore this
    /* 
    This is a multi-line
    comment
    */

    // int, float, char
    int a1 = 7;                 // 2 to 4 bytes
    unsigned short integer = 8; // 2 bytes
    long integer1 = 8;          // 4 bytes
    short integer2 = 8;         // 2 bytes

    float b1 = 8.0;                    // 4 bytes - 6 decimal precision
    double myfloat1 = 7.45;            // 8 bytes - 15 decimal places precision
    long double myfloat2 = 7.43453455; // 10 bytes - 19 decimal places precision

    char c1 = 't'; // 1 byte

    printf("hello %c\n", c1);
    printf("The size taken by int is %d bytes\n", sizeof(int));
    printf("The size taken by unsigned int is %d bytes\n", sizeof(unsigned int));
    printf("The size taken by float is %d bytes\n", sizeof(float));
    printf("The size taken by double is %d bytes\n", sizeof(double));
    printf("The size taken by long double is %d bytes\n", sizeof(long double));

    printf("\n*******Rules for creating variables*********\n");
    int harryName;   // variable declaration
    harryName = 76;  // variable initialization
    char five = '5'; // declaration + initialization

    const int i = 9;
    // i = 10;  // not allowed because 'i' is const
    harryName = 98;

    printf("\n\n*******Types of operators in C*********\n");

    // Arithmetic Operators
    int a = 60, b = 7, c = 8;
    printf("The sum of a and b is %d\n", a + b);
    printf("The difference of a and b is %d\n", a - b);
    printf("The multiplication result of a and b is %d\n", a * b);
    printf("The division result of a and b is %d\n", a / b);
    printf("The modulo result of a and b is %d\n", a % b);
    printf("The increment result of a is %d\n", ++a);
    printf("The decrement result of b is %d\n", --b);

    // Relational Operators
    int harry = 9, rohan = 45;
    printf("%d\n", harry == rohan);
    printf("%d\n", harry != rohan);
    printf("%d\n", harry > rohan);
    printf("%d\n", harry < rohan);

    // Logical Operators
    int h = 0, j = 1;
    printf("The logical operator returned %d\n", h && j);
    printf("The logical operator returned %d\n", h || j);
    printf("The logical operator returned %d\n", !j);
    printf("The logical operator returned %d\n", !h);

    // Bitwise Operators
    int A = 60, B = 14;
    printf("Bitwise AND operator returned %d\n", A & B);
    printf("Bitwise OR operator returned %d\n", A | B);
    printf("Bitwise XOR operator returned %d\n", A ^ B);
    printf("Bitwise ones complement of B is %d\n", ~B);
    printf("Bitwise left shift (A << 2) = %d\n", A << 2);
    printf("Bitwise right shift (A >> 2) = %d\n", A >> 2);

    // Assignment Operators
    int ha = 9;
    ha += 9;
    printf("ha is %d\n", ha);

    // Misc Operators
    printf("\n\n*******Taking input from user in C*********\n");
    int harryInput;
    printf("Please enter the value of harryInput: ");
    scanf("%d", &harryInput);
    printf("You Entered %f as harryInput\n", (float)harryInput);

    int num1, num2;
    printf("\nEnter two integers: ");
    scanf("%d %d", &num1, &num2);
    printf("num1 / num2 = %f\n", (float)num1 / num2);

    return 0;
}
