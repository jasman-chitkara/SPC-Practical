/*
 * Practical 36
 * Subject : Structured Programming Concepts (26CSE0105)
 * Aim     : Perform Insert, Update, Delete, Display and Search operations on
 *           a 1D-Array.
 */

#include<stdio.h>
int main()
{
    int arr[100], n, i, pos, value, choice, found = 0;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter array elements:\n");

    for(i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    printf("\n1. Insert");
    printf("\n2. Update");
    printf("\n3. Delete");
    printf("\n4. Display");
    printf("\n5. Search");

    printf("\nEnter your choice: ");
    scanf("%d", &choice);

    switch(choice)
    {
        case 1:
            printf("Enter position and value to insert: ");
            scanf("%d %d", &pos, &value);

            for(i = n; i >= pos; i--)
            {
                arr[i] = arr[i - 1];
            }

            arr[pos - 1] = value;
            n++;

            printf("Array after insertion:\n");

            for(i = 0; i < n; i++)
            {
                printf("%d ", arr[i]);
            }

            break;

        case 2:
            printf("Enter position and new value: ");
            scanf("%d %d", &pos, &value);

            arr[pos - 1] = value;

            printf("Array after updation:\n");

            for(i = 0; i < n; i++)
            {
                printf("%d ", arr[i]);
            }

            break;

        case 3:
            printf("Enter position to delete: ");
            scanf("%d", &pos);

            for(i = pos - 1; i < n - 1; i++)

            {
                arr[i] = arr[i + 1];
            }

            n--;

            printf("Array after deletion:\n");

            for(i = 0; i < n; i++)
            {
                printf("%d ", arr[i]);
            }

            break;

        case 4:
            printf("Array elements are:\n");

            for(i = 0; i < n; i++)
            {
                printf("%d ", arr[i]);
            }

            break;

        case 5:
            printf("Enter value to search: ");
            scanf("%d", &value);

            for(i = 0; i < n; i++)
            {
                if(arr[i] == value)
                {
                    printf("Element found at position %d", i + 1);
                    found = 1;
                    break;
                }
            }

            if(found == 0)
            {
                printf("Element not found");
            }

            break;

        default:
            printf("Invalid Choice");
    }

    return 0;
}
