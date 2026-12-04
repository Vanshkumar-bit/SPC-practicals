#include <stdio.h>

int main() {
    int number, temp, digit, count = 0, reverse = 0;
    printf("Name: Vansh Kumar\n");
    printf("Roll No: 2610990308\n\n");
    printf("Enter an integer: ");
    scanf("%d", &number);

    temp = number < 0 ? -number : number;
    do {
        digit = temp % 10;
        reverse = reverse * 10 + digit;
        count++;
        temp /= 10;
    } while (temp != 0);

    if (number < 0) reverse = -reverse;
    printf("Number of digits = %d\n", count);
    printf("Reverse of the number = %d\n", reverse);
    return 0;
}
