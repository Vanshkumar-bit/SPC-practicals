#include <stdio.h>
#include <string.h>

int main() {
    char first[100], second[100], copy[100], reversed[100];
    int choice, i, length;

    printf("Name: Vansh Kumar\n");
    printf("Roll No: 2610990308\n\n");

    do {
        printf("\nString Operations\n");
        printf("1. Find length\n");
        printf("2. Join two strings\n");
        printf("3. Copy a string\n");
        printf("4. Compare two strings\n");
        printf("5. Reverse a string\n");
        printf("0. Exit\n");
        printf("Choose an option: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter a string: ");
                scanf(" %99[^\n]", first);
                printf("Length = %zu\n", strlen(first));
                break;
            case 2:
                printf("Enter first string: ");
                scanf(" %49[^\n]", first);
                printf("Enter second string: ");
                scanf(" %49[^\n]", second);
                strcat(first, second);
                printf("Joined string = %s\n", first);
                break;
            case 3:
                printf("Enter a string: ");
                scanf(" %99[^\n]", first);
                strcpy(copy, first);
                printf("Copied string = %s\n", copy);
                break;
            case 4:
                printf("Enter first string: ");
                scanf(" %99[^\n]", first);
                printf("Enter second string: ");
                scanf(" %99[^\n]", second);
                if (strcmp(first, second) == 0)
                    printf("Both strings are equal.\n");
                else
                    printf("The strings are different.\n");
                break;
            case 5:
                printf("Enter a string: ");
                scanf(" %99[^\n]", first);
                length = (int)strlen(first);
                for (i = 0; i < length; i++)
                    reversed[i] = first[length - i - 1];
                reversed[length] = '\0';
                printf("Reversed string = %s\n", reversed);
                break;
            case 0:
                printf("Program closed.\n");
                break;
            default:
                printf("Invalid option. Try again.\n");
        }
    } while (choice != 0);

    return 0;
}
