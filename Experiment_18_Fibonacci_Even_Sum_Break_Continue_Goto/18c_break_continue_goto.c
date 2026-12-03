#include <stdio.h>

int main()
{
    int i;

    printf("Using continue (skipping 5):\n");
    for(i = 1; i <= 10; i++)
    {
        if(i == 5)
            continue; // skip the rest of this iteration
        printf("%d ", i);
    }

    printf("\n\nUsing break (stop at 7):\n");
    for(i = 1; i <= 10; i++)
    {
        if(i == 7)
            break; // leave the loop completely
        printf("%d ", i);
    }

    printf("\n\nUsing goto (jump out when i = 4):\n");
    for(i = 1; i <= 10; i++)
    {
        if(i == 4)
            goto end; // jump to the label 'end'
        printf("%d ", i);
    }

end:
    printf("\nOut of the loop using the label 'end'.");

    return 0;
}
