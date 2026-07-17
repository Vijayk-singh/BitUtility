#include <stdio.h>
#include "../include/bit_utils.h"

/* 1. Set a bit */
void setBit(unsigned int *num, int pos)
{
    *num |= (1U << pos);
}

/* 2. Clear a bit */
void clearBit(unsigned int *num, int pos)
{
    *num &= ~(1U << pos);
}

/* 3. Toggle a bit */
void toggleBit(unsigned int *num, int pos)
{
    *num ^= (1U << pos);
}

/* 4. Read a bit */
int readBit(unsigned int num, int pos)
{
    return (num & (1U << pos)) != 0;
}

/* 5. Check Even */
int isEven(unsigned int num)
{
    return (num & 1U) == 0;
}

/* 6. Count Set Bits */
int countSetBits(unsigned int num)
{
    int count = 0;

    while(num)
    {
        count += (num & 1U);
        num >>= 1;
    }

    return count;
}

/* 7. Check Power of Two */
int isPowerOfTwo(unsigned int num)
{
    if(num == 0)
        return 0;

    return (num & (num - 1U)) == 0;
}

/* 8. Print Binary */
void printBinary(unsigned int num)
{
    for(int i = 31; i >= 0; i--)
    {
        printf("%d", (num >> i) & 1U);

        if(i % 8 == 0)
            printf(" ");
    }

    printf("\n");
}

/* 9. Rotate Left */
unsigned int rotateLeft(unsigned int num, int shift)
{
    shift %= 32;

    return (num << shift) | (num >> (32 - shift));
}

/* 10. Rotate Right */
unsigned int rotateRight(unsigned int num, int shift)
{
    shift %= 32;

    return (num >> shift) | (num << (32 - shift));
}

