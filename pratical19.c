#include <stdio.h>

int isPrime(int number) {
    int i;
    if (number < 2) return 0;
    for (i = 2; i * i <= number; i++) {
        if (number % i == 0) return 0;
    }
    return 1;
}

int main() {
    int start, end, i, temp;
    printf("Name: Vansh Kumar\n");
    printf("Roll No: 2610990308\n\n");
    printf("Enter the starting and ending values: ");
    scanf("%d %d", &start, &end);

    if (start > end) {
        temp = start;
        start = end;
        end = temp;
    }

    printf("Prime numbers between %d and %d: ", start, end);
    for (i = start; i <= end; i++) {
        if (isPrime(i)) printf("%d ", i);
    }
    printf("\n");
    return 0;
}
