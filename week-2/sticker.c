#include <stdio.h>
#include <stdlib.h>
#define scanf "You should not use scanf in this exercise"
int main()
{
    char sticker_chr[5], price_chr[100];
    int sticker;
    float price;

    fgets(sticker_chr, 5, stdin);
    fgets(price_chr, 100, stdin);

    sticker = atoi(sticker_chr);
    price = atoi(price_chr);

    if (sticker < 1)
    {
        printf("You get 0 percents discount.\n");
        printf("Total amount due is %.2f Baht.\n", price);
        printf("And you have %d stickers left.\n", sticker);
    }else if (sticker >= 1 && sticker < 2)
    {
        printf("You get 10 percents discount.\n");
        printf("Total amount due is %.2f Baht.\n", price - (price * 0.1));
        printf("And you have %d stickers left.\n", sticker - 1);
    }else if (sticker >= 2 && sticker < 3)
    {
        printf("You get 15 percents discount.\n");
        printf("Total amount due is %.2f Baht.\n", price - (price * .15));
        printf("And you have %d stickers left.\n", sticker - 2);
    }else if (sticker >= 3 && sticker < 6)
    {
        printf("You get 20 percents discount.\n");
        printf("Total amount due is %.2f Baht.\n", price - (price * 0.2));
        printf("And you have %d stickers left.\n", sticker - 3);
    }else if (sticker >= 6 && sticker < 9)
    {
        printf("You get 30 percents discount.\n");
        printf("Total amount due is %.2f Baht.\n", price - (price * 0.3));
        printf("And you have %d stickers left.\n", sticker - 6);
    }else
    {
        printf("You get 40 percents discount.\n");
        printf("Total amount due is %.2f Baht.\n", price - (price * 0.4));
        printf("And you have %d stickers left.\n", sticker - 9);
    }
}