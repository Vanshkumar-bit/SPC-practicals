#include <stdio.h>

struct WorkDetails {
    char department[30];
    int experience;
};

struct Employee {
    int id;
    char name[50];
    float salary;
    struct WorkDetails work;
};

int main() {
    struct Employee employees[5];
    int i;

    printf("Name: Vansh Kumar\n");
    printf("Roll No: 2610990308\n\n");

    for (i = 0; i < 5; i++) {
        printf("\nEnter details of employee %d\n", i + 1);
        printf("Employee ID: ");
        scanf("%d", &employees[i].id);
        printf("Name: ");
        scanf(" %49[^\n]", employees[i].name);
        printf("Salary: ");
        scanf("%f", &employees[i].salary);
        printf("Department: ");
        scanf(" %29[^\n]", employees[i].work.department);
        printf("Years of experience: ");
        scanf("%d", &employees[i].work.experience);
    }

    printf("\nEmployee Records\n");
    for (i = 0; i < 5; i++) {
        printf("\nID: %d\nName: %s\nSalary: %.2f\nDepartment: %s\nExperience: %d years\n",
               employees[i].id, employees[i].name, employees[i].salary,
               employees[i].work.department, employees[i].work.experience);
    }
    return 0;
}
