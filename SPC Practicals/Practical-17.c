#include <stdio.h>

int main() {
    int i, j;
    printf("Name: Vansh Kumar\n");
    printf("Roll No: 2610990308\n\n");

    for (i = 1; i <= 6; i++) {
        for (j = 1; j <= 6; j++) {
            printf("%4d", i * j);
        }
        printf("\n");
    }
    return 0;
}
