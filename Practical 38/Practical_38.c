/*
 * Practical 38
 * Subject : Structured Programming Concepts (26CSE0105)
 * Aim     : Write a program to check that the given number is prime,
 *           Armstrong or perfect using the concept of functions.
 */

#include<stdio.h>

void checkPrime(int num)
{
    int i, flag = 0;

    for(i = 2; i <= num / 2; i++)
    {
        if(num % i == 0)
        {
            flag = 1;
            break;
        }
    }

    if(flag == 0 && num > 1)
    {
        printf("Prime Number\n");
    }
    else
    {
        printf("Not a Prime Number\n");
    }
}

void checkArmstrong(int num)
{
    int temp, rem, sum = 0;

    temp = num;

    while(temp != 0)
    {
        rem = temp % 10;
        sum = sum + rem * rem * rem;
        temp = temp / 10;
    }

    if(sum == num)
    {
        printf("Armstrong Number\n");
    }
    else
    {
        printf("Not an Armstrong Number\n");
    }
}

void checkPerfect(int num)
{
    int i, sum = 0;

    for(i = 1; i < num; i++)
    {
        if(num % i == 0)
        {
            sum = sum + i;
        }
    }

    if(sum == num)
    {
        printf("Perfect Number\n");
    }
    else
    {
        printf("Not a Perfect Number\n");
    }
}

int main()
{
    int num;

    printf("Enter a number: ");
    scanf("%d", &num);

    checkPrime(num);
    checkArmstrong(num);
    checkPerfect(num);

    return 0;
}
