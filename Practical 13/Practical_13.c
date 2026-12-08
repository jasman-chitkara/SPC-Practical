/*
 * Practical 13
 * Subject : Structured Programming Concepts (26CSE0105)
 * Aim     : Write the program to count the digits in a number and then print
 *           the reverse of the number also.
 */

#include<stdio.h>

int main()
{
    int num, temp, count = 0, reverse = 0, digit;

    printf("Enter a number: ");
    scanf("%d", &num);

    temp = num;

    while(temp != 0)
    {
        digit = temp % 10;
        count++;
        reverse = reverse * 10 + digit;
        temp = temp / 10;
    }

    printf("Number of digits = %d\n", count);
    printf("Reverse of number = %d", reverse);

    return 0;
}
