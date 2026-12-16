#include <stdio.h>
#include <stdlib.h>
#define scanf "You should not use scanf in this exercise"

int main()
{
    char input[100];

    fgets(input, sizeof(input), stdin);
    int a = atoi(input);

    fgets(input, sizeof(input), stdin);
    int b = atoi(input);

    fgets(input, sizeof(input), stdin);
    int c = atoi(input);

    if (a <= 0 || b <= 0 || c <= 0 ||
        a + b <= c || a + c <= b || b + c <= a) {
        printf("invalid");
    }
    else if (a == b && b == c) {
        printf("equilateral");
    }
    else if (a == b || a == c || b == c) {
        printf("isosceles");
    }
    else {
        printf("scalene");
    }

    return 0;
}