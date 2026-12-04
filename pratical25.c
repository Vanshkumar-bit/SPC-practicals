#include <stdio.h>

int main() {
    int matrix[10][10], rows, columns, i, j;
    printf("Name: Vansh Kumar\n");
    printf("Roll No: 2610990308\n\n");
    printf("Enter rows and columns: ");
    scanf("%d %d", &rows, &columns);

    if (rows < 1 || columns < 1 || rows > 10 || columns > 10) {
        printf("Please enter dimensions from 1 to 10.\n");
        return 0;
    }

    printf("Enter the matrix:\n");
    for (i = 0; i < rows; i++)
        for (j = 0; j < columns; j++) scanf("%d", &matrix[i][j]);

    printf("Transpose of the matrix:\n");
    for (j = 0; j < columns; j++) {
        for (i = 0; i < rows; i++) printf("%d ", matrix[i][j]);
        printf("\n");
    }
    return 0;
}
