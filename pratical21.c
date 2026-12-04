#include <stdio.h>

int globalValue = 100;

void showStaticValue() {
    static int visits = 0;
    visits++;
    printf("Static variable value: %d\n", visits);
}

int main() {
    auto int localValue = 10;
    register int fastValue = 20;
    extern int globalValue;

    printf("Name: Vansh Kumar\n");
    printf("Roll No: 2610990308\n\n");
    printf("Auto variable: %d\n", localValue);
    printf("Register variable: %d\n", fastValue);
    printf("Extern variable: %d\n", globalValue);
    showStaticValue();
    showStaticValue();
    showStaticValue();
    return 0;
}
