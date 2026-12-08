/*
 * Practical 42
 * Subject : Structured Programming Concepts (26CSE0105)
 * Aim     : Write a program to find the factorial of a number by using the
 *           concept of recursion.
 */

#include<stdio.h>

int factorial(int n)
{
    if(n == 0 || n == 1)
    {
        return 1;
    }
    else
    {
        return n * factorial(n - 1);
    }
}

int main()
{
    int num;

    printf("Enter a number: ");
    scanf("%d", &num);

    printf("Factorial of %d = %d", num, factorial(num));

    return 0;
}
