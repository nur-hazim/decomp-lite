#include <stdint.h>

typedef uint64_t ulong;

void bn_mul_comba4(unsigned long *r, unsigned long *a, unsigned long *b) {
    unsigned __int128 carry = 0;
    unsigned __int128 t;
    ulong c[8] = {0};

    // Comba multiplication for 4x4 words
    // The goal is to compute r = a * b where a and b are 4-word integers.
    // Result r is 8 words.
    
    // Column 0
    t = (unsigned __int128)a[0] * b[0];
    r[0] = (ulong)t;
    carry = t >> 64;

    // Column 1
    t = (unsigned __int128)a[0] * b[1] + (unsigned __int128)a[1] * b[0] + carry;
    r[1] = (ulong)t;
    carry = t >> 64;

    // Column 2
    t = (unsigned __int128)a[0] * b[2] + (unsigned __int128)a[1] * b[1] + (unsigned __int128)a[2] * b[0] + carry;
    r[2] = (ulong)t;
    carry = t >> 64;

    // Column 3
    t = (unsigned __int128)a[0] * b[3] + (unsigned __int128)a[1] * b[2] + (unsigned __int128)a[2] * b[1] + (unsigned __int128)a[3] * b[0] + carry;
    r[3] = (ulong)t;
    carry = t >> 64;

    // Column 4
    t = (unsigned __int128)a[1] * b[3] + (unsigned __int128)a[2] * b[2] + (unsigned __int128)a[3] * b[1] + carry;
    r[4] = (ulong)t;
    carry = t >> 64;

    // Column 5
    t = (unsigned __int128)a[2] * b[3] + (unsigned __int128)a[3] * b[2] + carry;
    r[5] = (ulong)t;
    carry = t >> 64;

    // Column 6
    t = (unsigned __int128)a[3] * b[3] + carry;
    r[6] = (ulong)t;
    r[7] = (ulong)(t >> 64);
}
