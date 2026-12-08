/*
 * Practical 37
 * Subject : Structured Programming Concepts (26CSE0105)
 * Aim     : Write a program to calculate the sum of array elements by
 *           passing it to a function.
 */

#include<stdio.h>

int sumArray(int arr[], int n)
{
    int i, sum = 0;

    for(i = 0; i < n; i++)
    {
        sum = sum + arr[i];
    }

    return sum;
}

int main()
{
    int arr[100], n, i, sum;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter array elements:\n");

    for(i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    sum = sumArray(arr, n);

    printf("Sum of array elements = %d", sum);

    return 0;
}
