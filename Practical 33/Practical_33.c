/*
 * Practical 33
 * Subject : Structured Programming Concepts (26CSE0105)
 * Aim     : Write a program to calculate the area and the circumference of a
 *           circle by using radius as the input provided by the user.
 */

#include<stdio.h>

int main()
{
    float radius, area, circumference;

    printf("Enter radius of circle: ");
    scanf("%f", &radius);

    area = 3.14 * radius * radius;
    circumference = 2 * 3.14 * radius;

    printf("Area of circle = %.2f\n", area);
    printf("Circumference of circle = %.2f", circumference);

    return 0;
}
