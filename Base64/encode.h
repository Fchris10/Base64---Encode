#ifndef ENCODE_H
#define ENCODE_H

extern char base64_alphabet[64];

char* encode_mex(int* decimal, size_t nPadding, size_t dim);

#endif // !ENCODE_H