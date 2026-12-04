#include <stdio.h>
#include <math.h>

int main() {
    double u, a, t, b, c, p;
    double v, s, resultT, h;

    printf("Name: Vansh Kumar\n");
    printf("Roll No: 2610990308\n\n");
    printf("Enter u, a and t: ");
    scanf("%lf %lf %lf", &u, &a, &t);
    v = u + a * t;
    s = u * t + 0.5 * a * t * t;

    printf("Enter b, c and p: ");
    scanf("%lf %lf %lf", &b, &c, &p);
    if (b < 0 || b * b + p * p < 0) {
        printf("Square root is not defined for the supplied values.\n");
        return 0;
    }
    resultT = 2 * a + sqrt(b) + 9 * c;
    h = sqrt(b * b + p * p);

    printf("V = u + at = %.2f\n", v);
    printf("S = ut + 1/2 at^2 = %.2f\n", s);
    printf("T = 2a + sqrt(b) + 9c = %.2f\n", resultT);
    printf("H = sqrt(b^2 + p^2) = %.2f\n", h);
    return 0;
}
