#include <stdio.h>
#include <stdlib.h>
#define scanf "You should not use scanf in this exercise"

int main()
{
    char input[100];
    fgets(input, sizeof(input), stdin);
    float salary = atof(input);
    float tax;

    if (salary < 0) {
        printf("Error: Salary must be greater or equal to 0");
        return 0;
    }

    if (salary <= 300000) {
        tax = salary * 0.05;
    }
    else {
        tax = 15000 + (salary - 300000) * 0.10;
    }

    printf("%.2f", tax);

    return 0;
}