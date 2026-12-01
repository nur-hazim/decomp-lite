#include <stdint.h>

void multiply_uint256(uint64_t *res, uint64_t *a, uint64_t *b) {
    unsigned __int128 carry = 0;
    unsigned __int128 prod;

    prod = (unsigned __int128)a[0] * b[0];
    res[0] = (uint64_t)prod;
    carry = prod >> 64;

    prod = (unsigned __int128)a[0] * b[1] + (unsigned __int128)a[1] * b[0] + carry;
    res[1] = (uint64_t)prod;
    carry = prod >> 64;

    prod = (unsigned __int128)a[0] * b[2] + (unsigned __int128)a[1] * b[1] + (unsigned __int128)a[2] * b[0] + carry;
    res[2] = (uint64_t)prod;
    carry = prod >> 64;

    prod = (unsigned __int128)a[0] * b[3] + (unsigned __int128)a[1] * b[2] + (unsigned __int128)a[2] * b[1] + (unsigned __int128)a[3] * b[0] + carry;
    res[3] = (uint64_t)prod;
    carry = prod >> 64;

    prod = (unsigned __int128)a[1] * b[3] + (unsigned __int128)a[2] * b[2] + (unsigned __int128)a[3] * b[1] + carry;
    res[4] = (uint64_t)prod;
    carry = prod >> 64;

    prod = (unsigned __int128)a[2] * b[3] + (unsigned __int128)a[3] * b[2] + carry;
    res[5] = (uint64_t)prod;
    carry = prod >> 64;

    prod = (unsigned __int128)a[3] * b[3] + carry;
    res[6] = (uint64_t)prod;
    res[7] = (uint64_t)(prod >> 64);
}
