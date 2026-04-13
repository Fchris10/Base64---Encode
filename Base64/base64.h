#ifndef BASE64_H
#define BASE64_H

#define _CRT_SECURE_NO_WARNINGS
#include <stdlib.h>
#include <string.h>
#include <stdio.h>
#include <math.h>

#include "encode.h"

size_t getNPadding(size_t lenStr);
int* getNewDecimal(FILE* f, size_t dim, size_t nPadding, size_t* index);
void getBinary(int num, int dim, FILE* f);
void addPadding(size_t zeroToAdd, FILE* f);
void getCharsNum(const char* string, FILE* f, size_t nPadding);


#endif // !BASE64_H

