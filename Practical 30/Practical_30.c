/*
 * Practical 30
 * Subject : Structured Programming Concepts (26CSE0105)
 * Aim     : Write a menu driven C program to show the use of in-built string
 *           functions like strlen, strcat, strcpy, strcmp, strrev etc.
 */

#include<stdio.h>
#include<string.h>

int main()
{
    char str1[100], str2[100];
    int choice;

    printf("Enter first string: ");
    scanf("%s", str1);

    printf("Enter second string: ");
    scanf("%s", str2);

    printf("\n1. strlen");
    printf("\n2. strcat");
    printf("\n3. strcpy");
    printf("\n4. strcmp");
    printf("\n5. strrev");

    printf("\nEnter your choice: ");
    scanf("%d", &choice);

    switch(choice)
    {
        case 1:
            printf("Length of first string = %lu", strlen(str1));
            break;

        case 2:
            strcat(str1, str2);

            printf("Concatenated string = %s", str1);
            break;

        case 3:
            strcpy(str1, str2);
            printf("After copying = %s", str1);
            break;

        case 4:
            if(strcmp(str1, str2) == 0)
            {
                printf("Strings are equal");
            }
            else
            {
                printf("Strings are not equal");
            }
            break;

        case 5:
            strrev(str1);
            printf("Reverse string = %s", str1);
            break;

        default:
            printf("Invalid Choice");
    }

    return 0;
}
