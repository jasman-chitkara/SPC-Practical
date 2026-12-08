/*
 * Practical 6
 * Subject : Structured Programming Concepts (26CSE0105)
 * Aim     : Write a program to demonstrate different data types and type
 *           modifiers. Print sizes using sizeof() and perform sample arithmetic
 *           operations.
 */

#include<stdio.h>
#include<limits.h>

int main()
{
    int a = 17, b = 5;
    float x = 17.5, y = 5.0;

    printf("Size of char       = %d byte\n", (int)sizeof(char));
    printf("Size of short int = %d bytes\n", (int)sizeof(short int));
    printf("Size of int      = %d bytes\n", (int)sizeof(int));
    printf("Size of unsigned int = %d bytes\n", (int)sizeof(unsigned int));
    printf("Size of long long int = %d bytes\n", (int)sizeof(long long int));
    printf("Size of float     = %d bytes\n", (int)sizeof(float));
    printf("Size of double      = %d bytes\n", (int)sizeof(double));
    printf("Size of long double = %d bytes\n", (int)sizeof(long double));

    printf("\nRange of int     : %d to %d\n", INT_MIN, INT_MAX);
    printf("Maximum unsigned int : %u\n", UINT_MAX);
    printf("Range of short int : %d to %d\n", SHRT_MIN, SHRT_MAX);
    printf("Maximum unsigned char : %d\n", UCHAR_MAX);

    printf("\nArithmetic on integers (a = %d, b = %d)\n", a, b);
    printf("a + b = %d, a - b = %d, a * b = %d\n", a + b, a - b, a * b);
    printf("a / b = %d, a %% b = %d\n", a / b, a % b);

    printf("\nArithmetic on floats (x = %.1f, y = %.1f)\n", x, y);
    printf("x + y = %.2f, x - y = %.2f\n", x + y, x - y);
    printf("x * y = %.2f, x / y = %.2f\n", x * y, x / y);

    return 0;
}
