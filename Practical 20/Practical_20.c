/*
 * Practical 20
 * Subject : Structured Programming Concepts (26CSE0105)
 * Aim     : Write user-defined functions for (a) calculating factorial, (b)
 *           checking prime number, and (c) swapping two numbers.
 */

#include<stdio.h>

long long factorial(int n)
{
    long long fact = 1;
    int i;

    for(i = 1; i <= n; i++)
    {
        fact = fact * i;
    }

    return fact;
}

int isPrime(int n)
{
    int i;

    if(n < 2)
    return 0;

    for(i = 2; i * i <= n; i++)
    {
        if(n % i == 0)
        return 0;
    }

    return 1;
}

void swap(int *x, int *y)
{
    int temp;

    temp = *x;
    *x = *y;
    *y = temp;
}

int main()
{
    int num, a, b;

    printf("Enter a number: ");
    scanf("%d", &num);

    printf("Factorial of %d = %lld\n", num, factorial(num));

    if(isPrime(num))
    printf("%d is a prime number\n", num);
    else
    printf("%d is not a prime number\n", num);

    printf("\nEnter two numbers to swap: ");
    scanf("%d %d", &a, &b);

    printf("Before swapping: a = %d, b = %d\n", a, b);
    swap(&a, &b);
    printf("After swapping : a = %d, b = %d", a, b);

    return 0;
}
