#include <stdio.h>

int main()
{
    int amount = 50;

    int bank50 = amount / 50;
    amount %= 50;

    int bank20 = amount / 20;
    amount %= 20;

    int coin5 = amount / 5;
    amount %= 5;

    int coin1 = amount;

    printf("1: %d\n5: %d\n20: %d\n50: %d",
           coin1, coin5, bank20, bank50);

    return 0;
}