/*
 * Practical 41
 * Subject : Structured Programming Concepts (26CSE0105)
 * Aim     : Write a program to show the use of passing pointer as arguments
 *           to the functions.
 */

#include<stdio.h>

void modifyValue(int *num)
{
    *num = *num + 10;

    printf("Value inside function = %d\n", *num);
}

int main()
{
    int number;

    printf("Enter a number: ");
    scanf("%d", &number);

    printf("Before function call = %d\n", number);

    modifyValue(&number);

    printf("After function call = %d", number);

    return 0;
}
