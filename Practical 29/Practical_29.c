/*
 * Practical 29
 * Subject : Structured Programming Concepts (26CSE0105)
 * Aim     : Write a program in C to store the information of five employees
 *           using both concepts i.e. array of structure and array within structure.
 */

#include<stdio.h>

struct Employee
{
    int id;
    char name[50];
    float salary;
};

int main()
{
    struct Employee emp[5];
    int i;

    for(i = 0; i < 5; i++)
    {
        printf("Enter details of Employee %d\n", i + 1);

        printf("Enter ID: ");
        scanf("%d", &emp[i].id);

        printf("Enter Name: ");
        scanf("%s", emp[i].name);

        printf("Enter Salary: ");
        scanf("%f", &emp[i].salary);

        printf("\n");
    }

    printf("Employee Details:\n");

    for(i = 0; i < 5; i++)
    {
        printf("\nEmployee %d\n", i + 1);

        printf("ID = %d\n", emp[i].id);
        printf("Name = %s\n", emp[i].name);
        printf("Salary = %.2f\n", emp[i].salary);
    }

    return 0;
}
