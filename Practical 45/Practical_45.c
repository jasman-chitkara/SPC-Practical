/*
 * Practical 45
 * Subject : Structured Programming Concepts (26CSE0105)
 * Aim     : Write a Program in C to find and replace a specific string in a
 *           file and also display the total number of appearances of that string.
 */

#include<stdio.h>
#include<string.h>

int main()
{
    FILE *fp;
    char str[200], word[50], replace[50];
    char temp[500] = "";
    int count = 0;
    int i;

    fp = fopen("data.txt", "r");

    if(fp == NULL)
    {
        printf("File not found");
        return 0;
    }

    fgets(str, sizeof(str), fp);
    fclose(fp);

    printf("Enter word to find: ");
    scanf("%s", word);

    printf("Enter replacement word: ");
    scanf("%s", replace);

    char *pos = str;

    while((pos = strstr(pos, word)) != NULL)
    {
        count++;
        pos += strlen(word);
    }

    printf("Total appearances = %d\n", count);

    pos = str;

    while(*pos)
    {
        if(strstr(pos, word) == pos)
        {
            strcat(temp, replace);
            pos += strlen(word);
        }
        else
        {
            strncat(temp, pos, 1);
            pos++;
        }
    }

    fp = fopen("data.txt", "w");
    fputs(temp, fp);
    fclose(fp);

    printf("String replaced successfully");

    return 0;
}
