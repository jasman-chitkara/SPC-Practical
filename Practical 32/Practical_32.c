/*
 * Practical 32
 * Subject : Structured Programming Concepts (26CSE0105)
 * Aim     : Write a program to add two numbers and display the sum.
 */

#include<stdio.h>

int main()
{
    int a, b, sum;

    printf("Enter first number: ");
    scanf("%d", &a);

    printf("Enter second number: ");
    scanf("%d", &b);

    sum = a + b;

    printf("Sum = %d", sum);

    return 0;
}
