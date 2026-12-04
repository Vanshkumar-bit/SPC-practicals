#include <stdio.h>

int main() {
    int i, n, sum = 0;
    int first = 0, second = 1, next;

    printf("Name: Vansh Kumar\n");
    printf("Roll No: 2610990308\n\n");

    printf("First 10 Fibonacci numbers: ");
    for (i = 1; i <= 10; i++) {
        printf("%d ", first);
        next = first + second;
        first = second;
        second = next;
    }

    printf("\nEnter N to find the sum of even numbers up to N: ");
    scanf("%d", &n);
    for (i = 2; i <= n; i += 2) sum += i;
    printf("Sum of even numbers up to %d = %d\n", n, sum);

    printf("\nBreak and continue demonstration: ");
    for (i = 1; i <= 10; i++) {
        if (i == 4) continue;
        if (i == 8) break;
        printf("%d ", i);
    }

    printf("\nGoto demonstration: ");
    i = 1;
start:
    if (i <= 3) {
        printf("%d ", i);
        i++;
        goto start;
    }
    printf("\n");
    return 0;
}
