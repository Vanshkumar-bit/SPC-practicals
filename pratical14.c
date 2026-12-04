#include <stdio.h>

int main() {
    int n, i;
    long long first = 0, second = 1, next;
    printf("Name: Vansh Kumar\n");
    printf("Roll No: 2610990308\n\n");
    printf("How many Fibonacci terms do you want? ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Enter a positive number of terms.\n");
        return 0;
    }

    printf("Fibonacci series: ");
    for (i = 1; i <= n; i++) {
        printf("%lld ", first);
        next = first + second;
        first = second;
        second = next;
    }
    printf("\n");
    return 0;
}
