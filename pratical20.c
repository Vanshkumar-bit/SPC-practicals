#include <stdio.h>

long long factorial(int number) {
    long long result = 1;
    int i;
    for (i = 1; i <= number; i++) result *= i;
    return result;
}

int isPrime(int number) {
    int i;
    if (number < 2) return 0;
    for (i = 2; i * i <= number; i++) {
        if (number % i == 0) return 0;
    }
    return 1;
}

void swapNumbers(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main() {
    int number, a, b;
    printf("Name: Vansh Kumar\n");
    printf("Roll No: 2610990308\n\n");

    printf("Enter a number for factorial and prime check: ");
    scanf("%d", &number);
    if (number < 0 || number > 20) {
        printf("Enter a number from 0 to 20 for factorial.\n");
    } else {
        printf("Factorial = %lld\n", factorial(number));
    }
    if (isPrime(number)) printf("%d is prime.\n", number);
    else printf("%d is not prime.\n", number);

    printf("Enter two numbers to swap: ");
    scanf("%d %d", &a, &b);
    swapNumbers(&a, &b);
    printf("After swapping: a = %d, b = %d\n", a, b);
    return 0;
}
