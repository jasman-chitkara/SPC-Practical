#include <stdio.h>

int main()
{
    int a = 7, b = 2, code = 66;
    float f = 5.75, result;
    char ch = 'A';

    result = a / b; // integer division: decimal part is lost
    printf("Without casting : %d / %d = %.2f\n", a, b, result);

    result = (float)a / b; // explicit casting: int -> float
    printf("With casting     : (float)%d / %d = %.2f\n", a, b, result);

    printf("float to int : (int)%.2f = %d\n", f, (int)f);
    printf("char to int : (int)'%c' = %d\n", ch, (int)ch);
    printf("int to char : (char)%d = '%c'\n", code, (char)code);
    printf("char to float : (float)'%c' = %.1f\n", ch, (float)ch);
    printf("char + int    : 'A' + 3 = '%c'\n", ch + 3);

    return 0;
}
