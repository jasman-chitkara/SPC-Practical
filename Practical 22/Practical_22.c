/*
 * Practical 22
 * Subject : Structured Programming Concepts (26CSE0105)
 * Aim     : Create a program to store marks of students in an array,
 *           calculate total, average, and find highest/lowest marks. Also implement a
 *           2D array for matrix addition.
 */

#include<stdio.h>

/* ---------- Part (a): Marks of students using a 1D array ---------- */
int part_a(void)
{
    int marks[50], n, i, total = 0, highest, lowest;
    float average;

    printf("Enter number of students: ");
    scanf("%d", &n);

    printf("Enter marks of %d students:\n", n);
    for(i = 0; i < n; i++)
    {
        printf("Student %d: ", i + 1);
        scanf("%d", &marks[i]);
    }

    highest = marks[0];
    lowest = marks[0];

    for(i = 0; i < n; i++)
    {
        total = total + marks[i];

        if(marks[i] > highest)
        highest = marks[i];

        if(marks[i] < lowest)
        lowest = marks[i];
    }

    average = (float)total / n;

    printf("\nTotal marks = %d\n", total);
    printf("Average marks = %.2f\n", average);
    printf("Highest marks = %d\n", highest);
    printf("Lowest marks = %d", lowest);

    return 0;
}

/* ---------- Part (b): Matrix addition using a 2D array ---------- */
int part_b(void)
{
    int a[10][10], b[10][10], sum[10][10];
    int r, c, i, j;

    printf("Enter number of rows and columns: ");
    scanf("%d %d", &r, &c);

    printf("Enter elements of first matrix:\n");
    for(i = 0; i < r; i++)
    {
        for(j = 0; j < c; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }

    printf("Enter elements of second matrix:\n");

    for(i = 0; i < r; i++)
    {
        for(j = 0; j < c; j++)
        {
            scanf("%d", &b[i][j]);
        }
    }

    for(i = 0; i < r; i++)
    {
        for(j = 0; j < c; j++)
        {
            sum[i][j] = a[i][j] + b[i][j];
        }
    }

    printf("\nSum of the two matrices:\n");
    for(i = 0; i < r; i++)
    {
        for(j = 0; j < c; j++)
        {
            printf("%4d", sum[i][j]);
        }
        printf("\n");
    }

    return 0;
}

int main()
{
    char choice;
    int ch;

    printf("Select the part to run:\n");
    printf("  a) Marks of students using a 1D array\n");
    printf("  b) Matrix addition using a 2D array\n");
    printf("Enter choice: ");
    scanf(" %c", &choice);
    while((ch = getchar()) != '\n' && ch != EOF);   /* clear the leftover newline before the part reads its input */
    printf("\n");

    switch(choice)
    {
        case 'a':
            part_a();
            break;
        case 'b':
            part_b();
            break;
        default:
            printf("Invalid choice");
    }

    return 0;
}
