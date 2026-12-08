/*
 * Practical 23
 * Subject : Structured Programming Concepts (26CSE0105)
 * Aim     : Given an array of integers, write a program to find all the
 *           duplicates in the array.
 */

#include<stdio.h>

int main()
{
    int arr[50], n, i, j, count, repeated, found = 0;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter %d elements:\n", n);
    for(i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    printf("\nDuplicate elements in the array:\n");

    for(i = 0; i < n; i++)
    {
        // skip the element if it has already been reported
        repeated = 0;
        for(j = 0; j < i; j++)
        {
            if(arr[i] == arr[j])
            {
                repeated = 1;
                break;
            }
        }

        if(repeated)
        continue;

        // count how many times arr[i] occurs

        count = 1;
        for(j = i + 1; j < n; j++)
        {
            if(arr[i] == arr[j])
            count++;
        }

        if(count > 1)
        {
            printf("%d (appears %d times)\n", arr[i], count);
            found = 1;
        }
    }

    if(found == 0)
    printf("No duplicate elements found.");

    return 0;
}
