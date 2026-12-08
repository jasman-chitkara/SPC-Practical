/*
 * Practical 5
 * Subject : Structured Programming Concepts (26CSE0105)
 * Aim     : Declare variables of different types (int, float, char) and
 *           print them. Assign values to them and experiment with naming conventions
 *           and scope.
 */

#include<stdio.h>

int globalCount = 100;         // global variable: can be used in every function

int main()
{
    int age = 18;       // integer variable
    float height = 5.9;   // floating point variable
    char grade = 'A';     // character variable
    double pi = 3.14159265; // double precision variable

    int student_roll = 58;    // naming convention: snake_case
    int totalMarks = 420;      // naming convention: camelCase
    int _temp = 7;         // a name can start with an underscore

    printf("Integer (int) : %d\n", age);
    printf("Float (float) : %.1f\n", height);
    printf("Character (char) : %c\n", grade);
    printf("Double (double) : %.8f\n", pi);

    printf("student_roll = %d, totalMarks = %d, _temp = %d\n", student_roll, totalMarks, _temp);
    printf("Global variable globalCount = %d\n", globalCount);

    {
        int age = 25;       // local to this block, hides the outer 'age'
        printf("Inside block : age = %d\n", age);
    }

    printf("Outside block : age = %d\n", age);

    return 0;
}
