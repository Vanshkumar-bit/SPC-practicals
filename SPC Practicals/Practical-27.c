#include <stdio.h>

struct Distance {
    int feet;
    float inches;
};

int main() {
    struct Distance first, second, total;

    printf("Name: Vansh Kumar\n");
    printf("Roll No: 2610990308\n\n");
    printf("Enter first distance (feet inches): ");
    scanf("%d %f", &first.feet, &first.inches);
    printf("Enter second distance (feet inches): ");
    scanf("%d %f", &second.feet, &second.inches);

    total.feet = first.feet + second.feet;
    total.inches = first.inches + second.inches;
    if (total.inches >= 12) {
        total.feet += (int)(total.inches / 12);
        total.inches = (float)((int)total.inches % 12) +
                       (total.inches - (int)total.inches);
    }

    printf("Total distance = %d feet and %.2f inches\n",
           total.feet, total.inches);
    return 0;
}
