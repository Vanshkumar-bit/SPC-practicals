#include <stdio.h>
#define PI 3.14159
#define SQUARE(x) ((x) * (x))

int main() {
    float radius;
    printf("Name: Vansh Kumar\n");
    printf("Roll No: 2610990308\n\n");
    printf("Enter the radius of a circle: ");
    scanf("%f", &radius);
    printf("Value of PI = %.5f\n", PI);
    printf("Square of radius = %.2f\n", SQUARE(radius));
    printf("Area of circle = %.2f\n", PI * SQUARE(radius));
    return 0;
}
