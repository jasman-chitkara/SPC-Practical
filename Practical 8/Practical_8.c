/*
 * Practical 8
 * Subject : Structured Programming Concepts (26CSE0105)
 * Aim     : Find the greatest among three numbers using (a) the conditional
 *           operator and (b) if-else; (c) perform type casting between int, float and
 *           char.
 */

#include<stdio.h>

/* ---------- Part (a): Greatest of three numbers (conditional operator) ---------- */
int part_a(void)
{
    int a, b, c, greatest;

    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    greatest = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);

    printf("Greatest number = %d", greatest);

    return 0;
}

/* ---------- Part (b): Greatest of three numbers (if-else) ---------- */
int part_b(void)
{
    int a, b, c;

    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    if(a > b && a > c)
    {
        printf("Greatest number = %d", a);
    }
    else if(b > c)
    {
        printf("Greatest number = %d", b);
    }
    else
    {
        printf("Greatest number = %d", c);
    }

    return 0;
}

/* ---------- Part (c): Type casting between int, float and char ---------- */
int part_c(void)
{
    int a = 7, b = 2, code = 66;
    float f = 5.75, result;
    char ch = 'A';

    result = a / b;         // integer division: decimal part is lost
    printf("Without casting : %d / %d = %.2f\n", a, b, result);

    result = (float)a / b;       // explicit casting: int -> float
    printf("With casting     : (float)%d / %d = %.2f\n", a, b, result);

    printf("float to int : (int)%.2f = %d\n", f, (int)f);
    printf("char to int : (int)'%c' = %d\n", ch, (int)ch);
    printf("int to char : (char)%d = '%c'\n", code, (char)code);
    printf("char to float : (float)'%c' = %.1f\n", ch, (float)ch);
    printf("char + int    : 'A' + 3 = '%c'\n", ch + 3);

    return 0;
}

int main()
{
    char choice;
    int ch;

    printf("Select the part to run:\n");
    printf("  a) Greatest of three numbers (conditional operator)\n");
    printf("  b) Greatest of three numbers (if-else)\n");
    printf("  c) Type casting between int, float and char\n");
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
