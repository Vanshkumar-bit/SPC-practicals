  #include <stdio.h>
#include <ctype.h>

int main() {
    int choice;
    char alphabet;
    int number;

    printf("Name: Vansh Kumar\n");
    printf("Roll No: 2610990308\n\n");
    printf("1. Check vowel or consonant\n");
    printf("2. Check positive, negative or zero\n");
    printf("Choose an option: ");
    scanf("%d", &choice);

    switch (choice) {
        case 1:
            printf("Enter an alphabet: ");
            scanf(" %c", &alphabet);
            alphabet = (char)tolower((unsigned char)alphabet);
            if (alphabet < 'a' || alphabet > 'z') {
                printf("Please enter an alphabet.\n");
                break;
            }
            switch (alphabet) {
                case 'a': case 'e': case 'i': case 'o': case 'u':
                    printf("It is a vowel.\n");
                    break;
                default:
                    printf("It is a consonant.\n");
            }
            break;
        case 2:
            printf("Enter a number: ");
            scanf("%d", &number);
            switch ((number > 0) - (number < 0)) {
                case 1: printf("The number is positive.\n"); break;
                case -1: printf("The number is negative.\n"); break;
                default: printf("The number is zero.\n");
            }
            break;
        default:
            printf("Invalid option.\n");
    }
    return 0;
}
