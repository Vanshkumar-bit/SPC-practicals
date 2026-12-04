#include <stdio.h>

int main() {
    int n, i = 1, sum = 0;
    printf("Name: Vansh Kumar\n");
    printf("Roll No: 2610990308\n\n");
    printf("Enter a positive number: ");
    scanf("%d", &n);

    if (n < 1) {
        printf("Please enter a number greater than zero.\n");
        return 0;
    }

    while (i <= n) {
        sum += i;
        i++;
    }
    printf("Sum of first %d natural numbers = %d\n", n, sum);
    return 0;
}
