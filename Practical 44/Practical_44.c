/*
 * Practical 44
 * Subject : Structured Programming Concepts (26CSE0105)
 * Aim     : Write a program to display the sum of the digits of a number by
 *           using the concept of recursion.
 */

#include<stdio.h>

int sumDigits(int n)
{
    if(n == 0)
    {
        return 0;
    }
    else
    {
        return (n % 10) + sumDigits(n / 10);
    }
}

int main()
{
    int num;

    printf("Enter a number: ");
    scanf("%d", &num);

    printf("Sum of digits = %d", sumDigits(num));

    return 0;
}
