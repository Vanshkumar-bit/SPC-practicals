#include <stdio.h>

struct Student {
    int rollNumber;
    char name[50];
    float marks;
};

int main() {
    struct Student students[5];
    int i, n;

    printf("Name: Vansh Kumar\n");
    printf("Roll No: 2610990308\n\n");
    printf("How many students do you want to enter (1-5)? ");
    scanf("%d", &n);

    if (n < 1 || n > 5) {
        printf("Please enter a number from 1 to 5.\n");
        return 0;
    }

    for (i = 0; i < n; i++) {
        printf("\nEnter details for student %d\n", i + 1);
        printf("Roll number: ");
        scanf("%d", &students[i].rollNumber);
        printf("Name: ");
        scanf(" %49[^\n]", students[i].name);
        printf("Marks: ");
        scanf("%f", &students[i].marks);
    }

    printf("\nStudent Details\n");
    for (i = 0; i < n; i++) {
        printf("\nRoll No: %d\nName: %s\nMarks: %.2f\n",
               students[i].rollNumber, students[i].name, students[i].marks);
    }
    return 0;
}
