/*
 * Practical 11
 * Subject : Structured Programming Concepts (26CSE0105)
 * Aim     : Write a program using while loop to print the sum of first n
 *           natural numbers.
 */

#include<stdio.h>
int main()
{
    int n, i = 1, sum = 0;

    printf("Enter the value of n: ");
    scanf("%d", &n);

    while(i <= n)
    {
        sum = sum + i;
        i++;
    }

    printf("Sum of first %d natural numbers = %d", n, sum);

    return 0;
}
