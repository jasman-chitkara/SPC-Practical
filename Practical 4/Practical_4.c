/*
 * Practical 4
 * Subject : Structured Programming Concepts (26CSE0105)
 * Aim     : Write a C program to take user input of name, age, and marks in
 *           three subjects. Print the details in a formatted way.
 */

#include<stdio.h>

int main()
{
    char name[50];
    int age;
    float m1, m2, m3, total, percentage;

    printf("Enter your name: ");
    scanf(" %[^\n]", name);

    printf("Enter your age: ");
    scanf("%d", &age);

    printf("Enter marks in three subjects: ");
    scanf("%f %f %f", &m1, &m2, &m3);

    total = m1 + m2 + m3;
    percentage = total / 3;

    printf("\n------------ STUDENT DETAILS ------------\n");
    printf("Name         : %s\n", name);
    printf("Age        : %d years\n", age);
    printf("Subject 1 : %6.2f\n", m1);
    printf("Subject 2 : %6.2f\n", m2);
    printf("Subject 3 : %6.2f\n", m3);
    printf("Total      : %6.2f / 300\n", total);
    printf("Percentage : %6.2f %%\n", percentage);

    return 0;
}
