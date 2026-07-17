#include <stdio.h>
#include "../include/bit_utils.h"

int main()
{
    unsigned int num = 10;

    setBit(&num, 0);
    printf("%u\n", num);

    clearBit(&num, 3);
    printf("%u\n", num);

    toggleBit(&num, 1);
    printf("%u\n", num);

    printf("%d\n", readBit(num, 1));

    return 0;
}