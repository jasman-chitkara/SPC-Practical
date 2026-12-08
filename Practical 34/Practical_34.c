/*
 * Practical 34
 * Subject : Structured Programming Concepts (26CSE0105)
 * Aim     : Write a Program to perform addition, subtraction, division and
 *           multiplication of two numbers given as input by the user.
 */

#include<stdio.h>
int main()
{
    int a, b;

    printf("Enter first num: ");
    scanf("%d", &a);

    printf("Enter second num: ");
    scanf("%d", &b);

    printf("Addition = %d\n", a + b);
    printf("Subtraction = %d\n", a - b);
    printf("Multiplication = %d\n", a * b);
    printf("Division = %d\n", a / b);

    return 0;
}
