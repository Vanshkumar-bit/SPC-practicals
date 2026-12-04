#include <stdio.h>

int main() {
    int marks[5], total = 0, highest, lowest, i;
    int a[2][2], b[2][2], sum[2][2];

    printf("Name: Vansh Kumar\n");
    printf("Roll No: 2610990308\n\n");
    printf("Enter marks of five students: ");
    for (i = 0; i < 5; i++) {
        scanf("%d", &marks[i]);
        total += marks[i];
    }

    highest = lowest = marks[0];
    for (i = 1; i < 5; i++) {
        if (marks[i] > highest) highest = marks[i];
        if (marks[i] < lowest) lowest = marks[i];
    }

    printf("Total marks = %d\nAverage marks = %.2f\n", total, total / 5.0);
    printf("Highest marks = %d\nLowest marks = %d\n", highest, lowest);

    printf("\nEnter four values for the first 2x2 matrix:\n");
    for (i = 0; i < 2; i++) {
        scanf("%d %d", &a[i][0], &a[i][1]);
    }
    printf("Enter four values for the second 2x2 matrix:\n");
    for (i = 0; i < 2; i++) {
        scanf("%d %d", &b[i][0], &b[i][1]);
    }

    printf("Sum of matrices:\n");
    for (i = 0; i < 2; i++) {
        int j;
        for (j = 0; j < 2; j++) {
            sum[i][j] = a[i][j] + b[i][j];
            printf("%d ", sum[i][j]);
        }
        printf("\n");
    }
    return 0;
}
