#include <stdio.h>

int main() {
    char name[50];
    int age;
    float marks1, marks2, marks3;

    printf("Name: Vansh Kumar\n");
    printf("Roll No: 2610990308\n\n");
    printf("Enter your name: ");
    scanf(" %49[^\n]", name);
    printf("Enter your age: ");
    scanf("%d", &age);
    printf("Enter marks in three subjects: ");
    scanf("%f %f %f", &marks1, &marks2, &marks3);

    printf("\nStudent Details\n");
    printf("Name: %s\nAge: %d\n", name, age);
    printf("Subject 1: %.2f\nSubject 2: %.2f\nSubject 3: %.2f\n",
           marks1, marks2, marks3);
    printf("Total: %.2f\nAverage: %.2f\n",
           marks1 + marks2 + marks3, (marks1 + marks2 + marks3) / 3);
    return 0;
}
