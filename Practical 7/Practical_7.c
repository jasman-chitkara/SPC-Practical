/*
 * Practical 7
 * Subject : Structured Programming Concepts (26CSE0105)
 * Aim     : Implement a program to perform arithmetic, relational, logical,
 *           assignment, increment/decrement, and bitwise operations. Display results
 *           clearly.
 */

#include<stdio.h>

int main()
{
    int a = 12, b = 5, x = 10, result;

    printf("a = %d, b = %d\n", a, b);

    printf("\n--- Arithmetic Operators ---\n");
    printf("a + b = %d, a - b = %d, a * b = %d\n", a + b, a - b, a * b);
    printf("a / b = %d, a %% b = %d\n", a / b, a % b);

    printf("\n--- Relational Operators ---\n");
    printf("a == b : %d, a != b : %d\n", a == b, a != b);
    printf("a > b : %d, a < b : %d\n", a > b, a < b);
    printf("a >= b : %d, a <= b : %d\n", a >= b, a <= b);

    printf("\n--- Logical Operators ---\n");
    printf("(a > 10 && b > 10) : %d\n", (a > 10 && b > 10));
    printf("(a > 10 || b > 10) : %d\n", (a > 10 || b > 10));
    printf("!(a > b)        : %d\n", !(a > b));

    printf("\n--- Assignment Operators ---\n");
    result = a;
    printf("result = a : %d\n", result);
    result += b;
    printf("result += b : %d\n", result);
    result -= 2;
    printf("result -= 2 : %d\n", result);
    result *= 2;
    printf("result *= 2 : %d\n", result);
    result /= 5;
    printf("result /= 5 : %d\n", result);
    result %= 4;

    printf("result %%= 4 : %d\n", result);

    printf("\n--- Increment / Decrement Operators (x = %d) ---\n", x);
    printf("x++ : %d\n", x++);
    printf("++x : %d\n", ++x);
    printf("x-- : %d\n", x--);
    printf("--x : %d\n", --x);

    printf("\n--- Bitwise Operators ---\n");
    printf("a & b = %d, a | b = %d, a ^ b = %d\n", a & b, a | b, a ^ b);
    printf("~a = %d, a << 1 = %d, a >> 1 = %d\n", ~a, a << 1, a >> 1);

    return 0;
}
