/*
 * Practical 21
 * Subject : Structured Programming Concepts (26CSE0105)
 * Aim     : Experiment with auto, static, register, and extern variables.
 */

#include<stdio.h>

int counter = 100;          // global variable, defined outside all functions

void autoDemo()
{
    auto int a = 0;       // auto: created again on every call
    a++;
    printf("auto variable a = %d\n", a);
}

void staticDemo()
{
    static int s = 0;      // static: keeps its value between calls
    s++;
    printf("static variable s = %d\n", s);
}

void externDemo()
{
    extern int counter;      // extern: refers to the global variable
    counter = counter + 1;
    printf("extern variable counter = %d\n", counter);
}

int main()
{
    register int i;      // register: stored in a CPU register (fast access)
    int total = 0;

    printf("--- auto vs static (function called 3 times) ---\n");
    for(i = 1; i <= 3; i++)
    {
        autoDemo();
        staticDemo();
    }

    printf("\n--- extern ---\n");
    externDemo();
    externDemo();

    printf("\n--- register ---\n");
    for(i = 1; i <= 5; i++)
    {
        total = total + i;
    }
    printf("Sum of 1 to 5 using register variable i = %d", total);

    return 0;
}
