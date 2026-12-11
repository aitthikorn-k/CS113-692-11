#include <stdio.h>
#include <stdlib.h>
#define scanf "You should not use scanf in this exercise"

int main()
{
    char input[100];

    fgets(input, sizeof(input), stdin);
    int sticker = atoi(input);

    fgets(input, sizeof(input), stdin);
    double price = atof(input);

    int discount;
    int usedSticker;

    if (sticker >= 9) {
        discount = 40;
        usedSticker = 9;
    }
    else if (sticker >= 6) {
        discount = 30;
        usedSticker = 6;
    }
    else if (sticker >= 3) {
        discount = 20;
        usedSticker = 3;
    }
    else if (sticker >= 2) {
        discount = 15;
        usedSticker = 2;
    }
    else if (sticker >= 1) {
        discount = 10;
        usedSticker = 1;
    }
    else {
        discount = 0;
        usedSticker = 0;
    }

    double total = price - (price * discount / 100.0);
    int remaining = sticker - usedSticker;

    printf("You get %d percents discount.\n"
        "Total amount due is %.2f Baht.\n"
        "And you have %d stickers left.\n",
        discount, total, remaining);
 
 return 0;
}