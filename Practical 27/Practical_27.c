/*
 * Practical 27
 * Subject : Structured Programming Concepts (26CSE0105)
 * Aim     : Write a C program to add two distances in inch & feet using the
 *           concept of structures.
 */

#include<stdio.h>

struct Distance
{
    int feet;
    int inch;
};

int main()
{
    struct Distance d1, d2, sum;

    printf("Enter first distance:\n");
    printf("Feet: ");
    scanf("%d", &d1.feet);

    printf("Inches: ");
    scanf("%d", &d1.inch);

    printf("Enter second distance:\n");
    printf("Feet: ");
    scanf("%d", &d2.feet);

    printf("Inches: ");
    scanf("%d", &d2.inch);

    sum.feet = d1.feet + d2.feet;
    sum.inch = d1.inch + d2.inch;

    if(sum.inch >= 12)
    {
        sum.feet++;
        sum.inch = sum.inch - 12;
    }

    printf("Sum of distances = %d feet %d inches",
        sum.feet, sum.inch);

    return 0;
}
