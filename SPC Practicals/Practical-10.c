#include <stdio.h>

int main() {
    float marks;
    char grade;

    printf("Name: Vansh Kumar\n");
    printf("Roll No: 2610990308\n\n");
    printf("Enter marks out of 100: ");
    scanf("%f", &marks);

    if (marks < 0 || marks > 100) {
        printf("Please enter marks between 0 and 100.\n");
        return 0;
    }

    if (marks >= 90) grade = 'A';
    else if (marks >= 80) grade = 'B';
    else if (marks >= 70) grade = 'C';
    else if (marks >= 60) grade = 'D';
    else if (marks >= 40) grade = 'E';
    else grade = 'F';

    printf("Grade: %c\n", grade);
    switch (grade) {
        case 'A': printf("Excellent work!\n"); break;
        case 'B': printf("Very good work!\n"); break;
        case 'C': printf("Good effort!\n"); break;
        case 'D': printf("Keep practising.\n"); break;
        case 'E': printf("You passed. Keep improving.\n"); break;
        default: printf("You need to work harder next time.\n");
    }
    return 0;
}
