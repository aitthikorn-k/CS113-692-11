#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#define scanf "You should not use scanf in this exercise"

int main()
{
    char input[100];

    double fixedcost = 5;
    double basecost = 2;
    double extracost = 0;
    double diameter, area, cost, price;

    printf("Welcome to My Pizza Shop!!\n");
    printf("~~~~~~~~~~~~~~~~~~~~~~~~~~\n");

    printf("Enter pizza size (1=s, 2=m, or 3=l): ");
    fgets(input, sizeof(input), stdin);
    int size = atoi(input);

    printf("Extra pepperoni? (1=yes, 0=no): ");
    fgets(input, sizeof(input), stdin);
    int pepperoni = atoi(input);

    printf("Extra cheese? (1=yes, 0=no): ");
    fgets(input, sizeof(input), stdin);
    int cheese = atoi(input);

    printf("Extra mushroom? (1=yes, 0=no): ");
    fgets(input, sizeof(input), stdin);
    int mushroom = atoi(input);

    if (size == 1) {
        diameter = 10;
    }
    else if (size == 2) {
        diameter = 16;
    }
    else {
        diameter = 20;
    }

    if (pepperoni == 1) {
        extracost += 0.5;
    }

    if (cheese == 1) {
        extracost += 0.25;
    }

    if (mushroom == 1) {
        extracost += 0.30;
    }

    area = M_PI * pow(diameter / 2, 2);
    cost = fixedcost + (basecost + extracost) * area;
    price = 1.5 * cost;

    printf("~~~~~~~~~~~~~~~~~~~~~~~~~~\n");
    printf("Your order costs %.2lf baht.\n", price);
    printf("Thank you.\n");

    return 0;
}