/*
 * Practical 16
 * Subject : Structured Programming Concepts (26CSE0105)
 * Aim     : Write a program to print the following patterns:
 */

#include<stdio.h>

/* ---------- Part (a): Left-aligned triangle of stars ---------- */
int part_a(void)
{
    int i, j;

    for(i = 1; i <= 6; i++)
    {
        for(j = 1; j <= i; j++)
        {
            printf("* ");
        }

        printf("\n");
    }

    return 0;
}

/* ---------- Part (b): Right-aligned triangle of stars ---------- */
int part_b(void)
{
    int i, j, space;

    for(i = 1; i <= 6; i++)
    {
        for(space = 1; space <= 6 - i; space++)
        {
            printf(" ");
        }

        for(j = 1; j <= i; j++)
        {
            printf("* ");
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
    printf("  a) Left-aligned triangle of stars\n");
    printf("  b) Right-aligned triangle of stars\n");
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
