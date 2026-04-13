#include "encode.h"
#include <stdlib.h>

char base64_alphabet[64] = { 'A', 'B', 'C', 'D', 'E', 'F', 'G', 'H',
							 'I', 'J', 'K', 'L', 'M', 'N', 'O', 'P',
							 'Q', 'R', 'S', 'T', 'U', 'V', 'W', 'X',
							 'Y', 'Z', 'a', 'b', 'c', 'd', 'e', 'f',
							 'g', 'h', 'i', 'j', 'k', 'l', 'm', 'n',
							 'o', 'p', 'q', 'r', 's', 't', 'u', 'v',
							 'w', 'x', 'y', 'z', '0', '1', '2', '3',
							 '4', '5', '6', '7', '8', '9', '+', '/' };


//Function: encode messato to base64
char* encode_mex(int* decimal, size_t nPadding, size_t dim) {
	char* mex = malloc(dim + 1);
	if (!mex) {
		return NULL;
	}

	for (size_t i = 0; i < dim; i++) {
		mex[i] = base64_alphabet[decimal[i]];
	}
	mex[dim] = '\0';

	return mex;
}