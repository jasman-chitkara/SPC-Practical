/*
 * Practical 40
 * Subject : Structured Programming Concepts (26CSE0105)
 * Aim     : Write a program to swap two variables using the concept of call
 *           by value and call by reference.
 */

#include<stdio.h>

/* ---------- Part (a): Swap using call by value ---------- */
void swapByValue(int a, int b)
{
    int temp;

    temp = a;
    a = b;
    b = temp;

    printf("Inside function after swapping:\n");
    printf("a = %d\n", a);
    printf("b = %d\n", b);
}

int part_a(void)
{
    int a, b;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    swapByValue(a, b);

    printf("Inside main function:\n");
    printf("a = %d\n", a);
    printf("b = %d", b);

    return 0;
}

/* ---------- Part (b): Swap using call by reference ---------- */
void swapByReference(int *a, int *b)
{
    int temp;

    temp = *a;
    *a = *b;
    *b = temp;
}

int part_b(void)
{
    int a, b;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    swapByReference(&a, &b);

    printf("After swapping:\n");
    printf("a = %d\n", a);
    printf("b = %d", b);

    return 0;
}

int main()
{
    char choice;
    int ch;

    printf("Select the part to run:\n");
    printf("  a) Swap using call by value\n");
    printf("  b) Swap using call by reference\n");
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
