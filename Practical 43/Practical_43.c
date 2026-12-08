/*
 * Practical 43
 * Subject : Structured Programming Concepts (26CSE0105)
 * Aim     : Write a Program in C to display the total number of appearances
 *           of a substring provided as input by the user in a given string.
 */

#include<stdio.h>
#include<string.h>

int main()
{
    char str[100], sub[100];
    int i, j, count = 0;

    printf("Enter the main string: ");
    gets(str);

    printf("Enter the substring: ");
    gets(sub);

    int len1 = strlen(str);
    int len2 = strlen(sub);

    for(i = 0; i <= len1 - len2; i++)
    {
        for(j = 0; j < len2; j++)
        {
            if(str[i + j] != sub[j])
            {
                break;
            }
        }

        if(j == len2)
        {
            count++;
        }
    }

    printf("Total appearances of substring = %d", count);

    return 0;
}
