#include <stdio.h>
#include <math.h>
int main()
{
    float u, a, t, V, S;
    float b, c, T;
    float p, H;

    printf("Enter values of u, a and t: ");
    scanf("%f %f %f", &u, &a, &t);

    V = u + a * t;
    S = u * t + 0.5 * a * t * t;

    printf("Value of V = %.2f\n", V);
    printf("Value of S = %.2f\n", S);

    printf("Enter values of a, b and c: ");
    scanf("%f %f %f", &a, &b, &c);

    T = 2 * a + sqrt(b) + 9 * c;

    printf("Value of T = %.2f\n", T);

    printf("Enter values of b and p: ");
    scanf("%f %f", &b, &p);

    H = sqrt(b * b + p * p);

    printf("Value of H = %.2f\n", H);

    return 0;
}
