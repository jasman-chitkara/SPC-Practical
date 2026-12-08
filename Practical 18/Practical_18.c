/*
 * Practical 18
 * Subject : Structured Programming Concepts (26CSE0105)
 * Aim     : Write programs for: (a) printing first 10 Fibonacci numbers, (b)
 *           sum of even numbers till N, (c) use break/continue/goto in a loop.
 */

#include<stdio.h>

/* ---------- Part (a): First 10 Fibonacci numbers ---------- */
int part_a(void)
{
    int a = 0, b = 1, next, i;

    printf("First 10 Fibonacci numbers:\n");

    for(i = 1; i <= 10; i++)
    {
        printf("%d ", a);
        next = a + b;
        a = b;
        b = next;
    }

    return 0;
}

/* ---------- Part (b): Sum of even numbers till N ---------- */
int part_b(void)
{
    int n, i, sum = 0;

    printf("Enter the value of N: ");
    scanf("%d", &n);

    for(i = 2; i <= n; i = i + 2)
    {
        sum = sum + i;
    }

    printf("Sum of even numbers from 1 to %d = %d", n, sum);

    return 0;
}

/* ---------- Part (c): break / continue / goto in a loop ---------- */
int part_c(void)
{
    int i;

    printf("Using continue (skipping 5):\n");
    for(i = 1; i <= 10; i++)
    {
        if(i == 5)
        continue;        // skip the rest of this iteration
        printf("%d ", i);
    }

    printf("\n\nUsing break (stop at 7):\n");
    for(i = 1; i <= 10; i++)
    {
        if(i == 7)
        break;          // leave the loop completely
        printf("%d ", i);
    }

    printf("\n\nUsing goto (jump out when i = 4):\n");
    for(i = 1; i <= 10; i++)
    {
        if(i == 4)
        goto end;        // jump to the label 'end'
        printf("%d ", i);
    }

end:
    printf("\nOut of the loop using the label 'end'.");

    return 0;
}

int main()
{
    char choice;
    int ch;

    printf("Select the part to run:\n");
    printf("  a) First 10 Fibonacci numbers\n");
    printf("  b) Sum of even numbers till N\n");
    printf("  c) break / continue / goto in a loop\n");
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
        case 'c':
            part_c();
            break;
        default:
            printf("Invalid choice");
    }

    return 0;
}
