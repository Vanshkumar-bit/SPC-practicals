#include <stdio.h>

int main() {
    int number, original, temp, digit, digits = 0, sum = 0, i, power;
    printf("Name: Vansh Kumar\n");
    printf("Roll No: 2610990308\n\n");
    printf("Enter a non-negative number: ");
    scanf("%d", &number);

    if (number < 0) {
        printf("Please enter a non-negative number.\n");
        return 0;
    }

    original = number;
    temp = number;
    do {
        digits++;
        temp /= 10;
    } while (temp != 0);

    temp = number;
    do {
        digit = temp % 10;
        power = 1;
        for (i = 0; i < digits; i++) power *= digit;
        sum += power;
        temp /= 10;
    } while (temp != 0);

    if (sum == original) printf("%d is an Armstrong number.\n", original);
    else printf("%d is not an Armstrong number.\n", original);
    return 0;
}
