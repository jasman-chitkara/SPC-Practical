/*
 * Practical 31
 * Subject : Structured Programming Concepts (26CSE0105)
 * Aim     : Write a Program to show the use to input (Scanf)/output (Printf)
 *           statements and block structure of C-program by highlighting the features
 *           of "stdio.h".
 */

#include<stdio.h>
int main()
{
    int num;

    printf("Enter a number: ");
    scanf("%d", &num);

    printf("Entered number is: %d", num);

    return 0;
}
