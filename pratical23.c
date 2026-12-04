#include <stdio.h>

int main() {
    int numbers[100], n, i, j, found;
    printf("Name: Vansh Kumar\n");
    printf("Roll No: 2610990308\n\n");
    printf("How many integers do you want to enter? ");
    scanf("%d", &n);

    if (n < 1 || n > 100) {
        printf("Please enter a size between 1 and 100.\n");
        return 0;
    }

    printf("Enter %d integers: ", n);
    for (i = 0; i < n; i++) scanf("%d", &numbers[i]);

    printf("Duplicate values: ");
    found = 0;
    for (i = 0; i < n; i++) {
        int alreadyPrinted = 0;
        for (j = 0; j < i; j++) {
            if (numbers[i] == numbers[j]) alreadyPrinted = 1;
        }
        if (!alreadyPrinted) {
            for (j = i + 1; j < n; j++) {
                if (numbers[i] == numbers[j]) {
                    printf("%d ", numbers[i]);
                    found = 1;
                    break;
                }
            }
        }
    }
    if (!found) printf("No duplicates found");
    printf("\n");
    return 0;
}
