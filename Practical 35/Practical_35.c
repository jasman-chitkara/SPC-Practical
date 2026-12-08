/*
 * Practical 35
 * Subject : Structured Programming Concepts (26CSE0105)
 * Aim     : Swap two variables (a) by using a temporary variable, (b)
 *           without using a temporary variable.
 */

#include<stdio.h>
int main()
{
    int a, b, temp;

    scanf("%d %d", &a, &b);

    temp = a;
    a = b;
    b = temp;

    printf("After swapping:\n");
    printf("a = %d\n", a);
    printf("b = %d", b);

    return 0;
}
