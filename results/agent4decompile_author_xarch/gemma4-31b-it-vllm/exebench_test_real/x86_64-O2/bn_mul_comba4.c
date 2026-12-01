#include <stdint.h>

typedef uint64_t ulong;

void bn_mul_comba4(unsigned long *r, unsigned long *a, unsigned long *b) {
    unsigned __int128 p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14, p15;
    ulong c0, c1, c2, c3, c4, c5, c6;
    ulong t0, t1, t2, t3;

    // Column 0
    p0 = (unsigned __int128)a[0] * b[0];
    r[0] = (ulong)p0;
    c0 = (ulong)(p0 >> 64);

    // Column 1
    p1 = (unsigned __int128)a[0] * b[1];
    p2 = (unsigned __int128)a[1] * b[0];
    t0 = (ulong)p1;
    t1 = (ulong)p2;
    r[1] = t0 + t1 + c0;
    c1 = (ulong)(p1 >> 64) + (ulong)(p2 >> 64) + ((unsigned __int128)t0 + t1 + c0 >> 64);

    // Column 2
    p3 = (unsigned __int128)a[0] * b[2];
    p4 = (unsigned __int128)a[1] * b[1];
    p5 = (unsigned __int128)a[2] * b[0];
    t0 = (ulong)p3;
    t1 = (ulong)p4;
    t2 = (ulong)p5;
    r[2] = t0 + t1 + t2 + c1;
    c2 = (ulong)(p3 >> 64) + (ulong)(p4 >> 64) + (ulong)(p5 >> 64) + 
         ((unsigned __int128)t0 + t1 + t2 + c1 >> 64);

    // Column 3
    p6 = (unsigned __int128)a[0] * b[3];
    p7 = (unsigned __int128)a[1] * b[2];
    p8 = (unsigned __int128)a[2] * b[1];
    p9 = (unsigned __int128)a[3] * b[0];
    t0 = (ulong)p6;
    t1 = (ulong)p7;
    t2 = (ulong)p8;
    t3 = (ulong)p9;
    r[3] = t0 + t1 + t2 + t3 + c2;
    c3 = (ulong)(p6 >> 64) + (ulong)(p7 >> 64) + (ulong)(p8 >> 64) + (ulong)(p9 >> 64) + 
         ((unsigned __int128)t0 + t1 + t2 + t3 + c2 >> 64);

    // Column 4
    p10 = (unsigned __int128)a[1] * b[3];
    p11 = (unsigned __int128)a[2] * b[2];
    p12 = (unsigned __int128)a[3] * b[1];
    t0 = (ulong)p10;
    t1 = (ulong)p11;
    t2 = (ulong)p12;
    r[4] = t0 + t1 + t2 + c3;
    c4 = (ulong)(p10 >> 64) + (ulong)(p11 >> 64) + (ulong)(p12 >> 64) + 
         ((unsigned __int128)t0 + t1 + t2 + c3 >> 64);

    // Column 5
    p13 = (unsigned __int128)a[2] * b[3];
    p14 = (unsigned __int128)a[3] * b[2];
    t0 = (ulong)p13;
    t1 = (ulong)p14;
    r[5] = t0 + t1 + c4;
    c5 = (ulong)(p13 >> 64) + (ulong)(p14 >> 64) + 
         ((unsigned __int128)t0 + t1 + c4 >> 64);

    // Column 6 & 7
    p15 = (unsigned __int128)a[3] * b[3];
    unsigned __int128 final = p15 + c5;
    r[6] = (ulong)final;
    r[7] = (ulong)(final >> 64);
}
