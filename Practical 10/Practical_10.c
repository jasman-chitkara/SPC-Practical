/*
 * Practical 10
 * Subject : Structured Programming Concepts (26CSE0105)
 * Aim     : Create a program that calculates grades based on marks using if-
 *           else and else- if ladder. Implement a switch-case for displaying grade
 *           remarks.
 */

#include<stdio.h>

int main()
{
    int marks;
    char grade;

    printf("Enter marks (0-100): ");
    scanf("%d", &marks);

    if(marks < 0 || marks > 100)
    {
        printf("Invalid marks! Marks must be between 0 and 100.");
        return 0;
    }
    else if(marks >= 90)
    grade = 'A';
    else if(marks >= 80)
    grade = 'B';
    else if(marks >= 70)
    grade = 'C';
    else if(marks >= 60)
    grade = 'D';
    else if(marks >= 40)
    grade = 'E';
    else
    grade = 'F';

    printf("Marks = %d\n", marks);
    printf("Grade = %c\n", grade);

    switch(grade)
    {
        case 'A':

            printf("Remarks: Outstanding");
            break;
        case 'B':
            printf("Remarks: Excellent");
            break;
        case 'C':
            printf("Remarks: Very Good");
            break;
        case 'D':
            printf("Remarks: Good");
            break;
        case 'E':
            printf("Remarks: Satisfactory (Pass)");
            break;
        default:
            printf("Remarks: Fail, better luck next time");
    }

    return 0;
}
