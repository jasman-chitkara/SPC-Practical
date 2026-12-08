/*
 * Practical 17
 * Subject : Structured Programming Concepts (26CSE0105)
 * Aim     : Write the program to print the following pattern:
 */

#include<stdio.h>
int main()
{
    int i, j;

    for(i = 1; i <= 6; i++)
    {
        for(j = 1; j <= 6; j++)
        {
            printf("%d\t", i * j);
        }

        printf("\n");
    }

    return 0;
}
