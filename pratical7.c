#include <stdio.h>

int main() {
    int a, b;
    printf("Name: Vansh Kumar\n");
    printf("Roll No: 2610990308\n\n");
    printf("Enter two integers: ");
    scanf("%d %d", &a, &b);

    printf("\nArithmetic: %d + %d = %d, %d - %d = %d\n", a, b, a + b, a, b, a - b);
    printf("Multiplication = %d\n", a * b);
    if (b != 0) {
        printf("Division = %.2f\n", (float)a / b);
        printf("Remainder = %d\n", a % b);
    } else {
        printf("Division and remainder are not possible with zero.\n");
    }
    printf("Relational: a > b is %d, a == b is %d\n", a > b, a == b);
    printf("Logical: (a > 0 && b > 0) is %d\n", a > 0 && b > 0);
    printf("Assignment: a += 2 gives %d\n", a += 2);
    printf("Increment: %d, Decrement: %d\n", ++b, --b);
    printf("Bitwise AND = %d, OR = %d, XOR = %d\n", a & b, a | b, a ^ b);
    return 0;
}
