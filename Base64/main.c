#include "base64.h"

int main(void) {

    size_t index;
    char str[2048];

    printf("[ENCODE MODE]\n\nEnter a message:\n>\033[0;36m ");
 
    fgets(str, 2048, stdin);
    printf("\n\033[0m");

    size_t lenStr = strlen(str);
    size_t nPadding = getNPadding(lenStr - 1);


    FILE* fw = fopen("fileTmp.txt", "w");
    if (!fw) {
        return 1;
    }

    getCharsNum(str, fw, nPadding);
    fclose(fw);


    FILE* fr = fopen("fileTmp.txt", "r");
    if (!fr) {
        return 1;
    }

    size_t total_bits = (lenStr - 1) * 8 + (nPadding * 2);
    size_t dim = total_bits / 6;

    int* new_dec = getNewDecimal(fr, dim, nPadding, &index);
    char* mex = encode_mex(new_dec, nPadding, index);

    fclose(fr);

    printf("Encoded:\n>\033[0;36m ");
    for (size_t i = 0; i < index; i++) {
        printf("%c", mex[i]);
    }

    for (size_t i = 0; i < nPadding; i++) {
        printf("=");
    }
    printf("\n\033[0m");


    free(new_dec);
    free(mex);

    remove("fileTmp.txt");
    return 0;
}