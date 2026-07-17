#ifndef BIT_UTILS_H
#define BIT_UTILS_H

void setBit(unsigned int *num, int pos);

void clearBit(unsigned int *num, int pos);

void toggleBit(unsigned int *num, int pos);

int readBit(unsigned int num, int pos);

void printBinary(unsigned int num);

int countSetBits(unsigned int num);

int isEven(unsigned int num);

int isPowerOfTwo(unsigned int num);

unsigned int rotateLeft(unsigned int num, int shift);

unsigned int rotateRight(unsigned int num, int shift);

#endif