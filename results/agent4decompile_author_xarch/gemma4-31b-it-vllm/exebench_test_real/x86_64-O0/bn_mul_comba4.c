#include <stdint.h>

typedef uint64_t ulong;

void bn_mul_comba4(unsigned long *r, unsigned long *a, unsigned long *b) {
    unsigned __int128 carry = 0;
    unsigned __int128 tmp;

    // Comba multiplication for 4-word operands
    // r = a * b
    // a and b are 4 words each, r must be at least 8 words.

    // Column 0
    tmp = (unsigned __int128)a[0] * b[0];
    r[0] = (unsigned long)tmp;
    carry = tmp >> 64;

    // Column 1
    tmp = (unsigned __int128)a[0] * b[1] + (unsigned __int128)a[1] * b[0] + carry;
    r[1] = (unsigned long)tmp;
    carry = tmp >> 64;

    // Column 2
    tmp = (unsigned __int128)a[0] * b[2] + (unsigned __int128)a[1] * b[1] + (unsigned __int128)a[2] * b[0] + carry;
    r[2] = (unsigned long)tmp;
    carry = tmp >> 64;

    // Column 3
    tmp = (unsigned __int128)a[0] * b[3] + (unsigned __int128)a[1] * b[2] + (unsigned __int128)a[2] * b[1] + (unsigned __int128)a[3] * b[0] + carry;
    r[3] = (unsigned long)tmp;
    carry = tmp >> 64;

    // Column 4
    tmp = (unsigned __int128)a[1] * b[3] + (unsigned __int128)a[2] * b[2] + (unsigned __int128)a[3] * b[1] + carry;
    r[4] = (unsigned long)tmp;
    carry = tmp >> 64;

    // Column 5
    tmp = (unsigned __int128)a[2] * b[3] + (unsigned __int128)a[3] * b[2] + carry;
    r[5] = (unsigned long)tmp;
    carry = tmp >> 64;

    // Column 6
    tmp = (unsigned __int128)a[3] * b[3] + carry;
    r[6] = (unsigned long)tmp;
    r[7] = (unsigned long)(tmp >> 64);
}
