#include <stdint.h>
#include <string.h>

typedef uint64_t ulong;

void bn_mul_comba8(unsigned long *r, unsigned long *a, unsigned long *b) {
    unsigned __int128 acc[16] = {0};
    
    for (int i = 0; i < 8; i++) {
        unsigned __int128 carry = 0;
        for (int j = 0; j < 8; j++) {
            unsigned __int128 prod = (unsigned __int128)a[j] * b[i];
            unsigned __int128 sum = acc[i + j] + prod + carry;
            acc[i + j] = sum;
            carry = sum >> 64;
        }
        acc[i + 8] = carry;
    }

    for (int i = 0; i < 16; i++) {
        r[i] = (unsigned long)acc[i];
    }
}
