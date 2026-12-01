#include <stdint.h>

typedef uint64_t ulong;

void bn_mul_comba4(unsigned long *r, unsigned long *a, unsigned long *b) {
    unsigned __int128 p;
    ulong c[8] = {0};
    ulong t0, t1;

    // Comba multiplication for 4x4 words
    // Column 0
    p = (unsigned __int128)a[0] * b[0];
    r[0] = (ulong)p;
    c[0] = (ulong)(p >> 64);

    // Column 1
    p = (unsigned __int128)a[0] * b[1];
    t0 = (ulong)p;
    t1 = (ulong)(p >> 64);
    p = (unsigned __int128)a[1] * b[0];
    ulong low = r[0]; // not used, but for logic
    ulong sum = t0 + (ulong)p + c[0];
    r[1] = sum;
    c[1] = t1 + (ulong)(p >> 64) + (sum < t0 || (sum == t0 && c[0] > 0)); 
    // Correcting carry logic for Column 1
    unsigned __int128 col1 = (unsigned __int128)a[0] * b[1] + (unsigned __int128)a[1] * b[0] + c[0];
    r[1] = (ulong)col1;
    c[1] = (ulong)(col1 >> 64);

    // Column 2
    unsigned __int128 col2 = (unsigned __int128)a[0] * b[2] + (unsigned __int128)a[1] * b[1] + (unsigned __int128)a[2] * b[0] + c[1];
    r[2] = (ulong)col2;
    c[2] = (ulong)(col2 >> 64);

    // Column 3
    unsigned __int128 col3 = (unsigned __int128)a[0] * b[3] + (unsigned __int128)a[1] * b[2] + (unsigned __int128)a[2] * b[1] + (unsigned __int128)a[3] * b[0] + c[2];
    r[3] = (ulong)col3;
    c[3] = (ulong)(col3 >> 64);

    // Column 4
    unsigned __int128 col4 = (unsigned __int128)a[1] * b[3] + (unsigned __int128)a[2] * b[2] + (unsigned __int128)a[3] * b[1] + c[3];
    r[4] = (ulong)col4;
    c[4] = (ulong)(col4 >> 64);

    // Column 5
    unsigned __int128 col5 = (unsigned __int128)a[2] * b[3] + (unsigned __int128)a[3] * b[2] + c[4];
    r[5] = (ulong)col5;
    c[5] = (ulong)(col5 >> 64);

    // Column 6 & 7
    unsigned __int128 col6 = (unsigned __int128)a[3] * b[3] + c[5];
    r[6] = (ulong)col6;
    r[7] = (ulong)(col6 >> 64);
}
