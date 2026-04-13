#include "base64.h"

// Function: get decimal grouping by 6 bit
int* getNewDecimal(FILE* f, size_t dim, size_t nPadding, size_t* index) {
    
    fseek(f, 0, SEEK_SET);

    *index = 0;
    int* m = calloc(dim, sizeof(int));
    if (!m) {
        return NULL;
    }

    int fg, newNum = 0, pot = 5;

    while ((fg = fgetc(f)) != EOF) {

        if (pot < 0) {
            m[(*index)++] = newNum;
            pot = 5;
            newNum = 0;
        }

        newNum += (int)pow(2, (double)pot) * (fg - '0');
        pot--;
    }

    m[(*index)++] = newNum;

    return m;
}


// Function: Integer number -> binary
void getBinary(int num, int dimByte, FILE* f) {
    int* bin = calloc(dimByte, sizeof(int));

    if (bin == NULL) {
        return;
    }

    for (int i = dimByte - 1; i >= 0; i--) {
        if (num == 0) {
            break;
        }

        int mod = num % 2;
        bin[i] = mod;
        num /= 2;
    }

    for (int i = 0; i < dimByte; i++) {
        fprintf(f, "%d", bin[i]);
    }

    free(bin);
}

// Function: add padding zeros to complete bin
void addPadding(size_t zeroToAdd, FILE* f) {
    if (zeroToAdd > 0) {
        for (size_t i = 0; i < (zeroToAdd * 2); i++) {
            fprintf(f, "0");
        }
    }
}

// Function: get integer from chars of a string
void getCharsNum(const char* string, FILE* f, size_t nPadding) {

    for (size_t i = 0; i < (strlen(string) - 1); i++) { // -1 to avoid \n
        int str_to_int = (int)string[i];
        getBinary(str_to_int, 8, f);
    }

    addPadding(nPadding, f);
}

// Function: get the padding to add in the binary code
size_t getNPadding(size_t lenStr) {
    size_t nPadding = 0;

    while ((lenStr % 6) != 0) {
        lenStr++;
        nPadding++;
    }
    return nPadding;
}