/*
 * Practical 26
 * Subject : Structured Programming Concepts (26CSE0105)
 * Aim     : Implement a structure for student details. Store multiple
 *           students in an array and display their information.
 */

#include<stdio.h>

struct Student
{
    int rollNo;
    char name[50];
    float marks;
};

int main()
{
    struct Student s[10];
    int n, i;

    printf("Enter number of students: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        printf("\nEnter details of student %d\n", i + 1);

        printf("Roll No: ");
        scanf("%d", &s[i].rollNo);

        printf("Name: ");
        scanf("%s", s[i].name);

        printf("Marks: ");
        scanf("%f", &s[i].marks);
    }

    printf("\n------- STUDENT INFORMATION -------\n");
    printf("%-8s %-12s %-8s\n", "Roll No", "Name", "Marks");

    for(i = 0; i < n; i++)
    {
        printf("%-8d %-12s %-8.2f\n", s[i].rollNo, s[i].name, s[i].marks);
    }

    return 0;
}
