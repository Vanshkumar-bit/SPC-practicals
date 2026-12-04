#include <stdio.h>

int main() {
    int number = 25;
    short int smallNumber = 10;
    long int largeNumber = 100000L;
    unsigned int count = 50;
    float price = 45.75f;
    double distance = 123.456;
    char grade = 'A';

    printf("Name: Vansh Kumar\n");
    printf("Roll No: 2610990308\n\n");
    printf("int: %d, size: %zu bytes\n", number, sizeof(number));
    printf("short int: %hd, size: %zu bytes\n", smallNumber, sizeof(smallNumber));
    printf("long int: %ld, size: %zu bytes\n", largeNumber, sizeof(largeNumber));
    printf("unsigned int: %u, size: %zu bytes\n", count, sizeof(count));
    printf("float: %.2f, size: %zu bytes\n", price, sizeof(price));
    printf("double: %.3lf, size: %zu bytes\n", distance, sizeof(distance));
    printf("char: %c, size: %zu byte\n", grade, sizeof(grade));
    printf("Sample arithmetic: %d + %d = %d\n", number, count, number + count);
    return 0;
}
