#include <stdio.h>

int main() {
    int a, b, c, largest;
    int wholeNumber = 12;
    float decimalNumber = 7.85f;
    char letter = 'V';

    printf("Name: Vansh Kumar\n");
    printf("Roll No: 2610990308\n\n");
    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    largest = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
    printf("Largest number = %d\n", largest);
    printf("Integer to float: %.2f\n", (float)wholeNumber);
    printf("Float to integer: %d\n", (int)decimalNumber);
    printf("Character as integer: %d\n", (int)letter);
    return 0;
}
