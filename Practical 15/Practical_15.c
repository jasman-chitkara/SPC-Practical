/*
 * Practical 15
 * Subject : Structured Programming Concepts (26CSE0105)
 * Aim     : Write programs using switch case: (a) check whether an input
 *           alphabet is a vowel or consonant, (b) check whether a number is positive,
 *           negative or zero.
 */

#include<stdio.h>

/* ---------- Part (a): Vowel or consonant (switch case) ---------- */
int part_a(void)
{
    char ch;
    scanf("%c", &ch);

    switch(ch)
    {
        case 'a':
        case 'e':
        case 'i':
        case 'o':
        case 'u':
        case 'A':
        case 'E':
        case 'I':
        case 'O':
        case 'U':
            printf("Vowel");
            break;

        default:
            printf("Consonant");
    }

    return 0;
}

/* ---------- Part (b): Positive, negative or zero (switch case) ---------- */
int part_b(void)
{
    int num;
    scanf("%d", &num);

    switch(num > 0)
    {
        case 1:
            printf("Positive Number");
            break;

        case 0:
            switch(num < 0)
            {
                case 1:
                    printf("Negative Number");
                    break;

                case 0:
                    printf("Zero");
                    break;
            }
    }

    return 0;
}

int main()
{
    char choice;
    int ch;

    printf("Select the part to run:\n");
    printf("  a) Vowel or consonant (switch case)\n");
    printf("  b) Positive, negative or zero (switch case)\n");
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
