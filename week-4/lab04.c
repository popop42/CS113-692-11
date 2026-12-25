#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#define SIZE 5

// int sumarray(int arr[], int size) //arr[] 1-d can do this, 2-d do this arr[][x] ;x is aby number
// {
//     int sum = 0;
//     for (int i = 0; i < size; i++)
//     {
//         sum += arr[i];
//     }
//     return sum;
// }

int main(void)
{
    // int scores[SIZE] = {0}, sum = 0;
    // char line[100];

    // printf("%d\n", scores[2]);
    // scores[2] = 100;
    // printf("%d\n", scores[2]);

    // for (int i = 0; i < SIZE; i++) // sizeof see byte size = int_size * [5]
    // {
    //     fgets(line, 100, stdin);
    //     scores[i] = atoi(line);
    // }
    // sum = sumarray(scores, SIZE);
    // printf("sum = %d\n", sum);

    // char line[100];
    // fgets(line, 100, stdin); // 'l','t','o','\n','\0'
    // int len = strlen(line);
    // if (len > 0 && line[len - 1] == '\n')
    // {
    //     line[len - 1] = '\0';
    // }

    // for (int i = 0; line[i] != '\0'; i++)
    // {
    //     printf("!%c!\n", line[i]);
    // }

    // int table[2][3] = {
    //     {1, 2, 3},
    //     {4, 5, 6}
    // };
    // printf("%d\n", table[1][1]);

    int a = 7; //base 10
    int x = 0b0111; //base 2
    int y = 07; //base 8 
    int z = 0x7; //base 16

    printf("%d\n", x >> 1 & 1); // 7 << 2 => 011100, 7 >> 2 => 01
}