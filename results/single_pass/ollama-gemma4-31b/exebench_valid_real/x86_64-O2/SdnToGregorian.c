#include <stdint.h>

void calculate_coordinates(long x, int *out_z, int *out_y, int *out_x) {
    if (x - 1 > 0x1fffffffffff82d1LL) {
        *out_z = 0;
        *out_y = 0;
        *out_x = 0;
        return;
    }

    long v1 = 4 * x + 0x1f4b3;
    unsigned __int128 p1 = (unsigned __int128)v1 * 0x396b06bcc8f862edULL;
    long h1 = (long)(p1 >> 64) >> 15;
    long v2 = (long)(p1 & 0xFFFFFFFFFFFFFFFFULL) + h1 * 0x23ab1;
    
    int z_acc = (int)((uintptr_t)out_x);
    z_acc += (int)((p1 >> 64) * 100);

    long v3 = v1 - v2;
    v3 |= 3;
    unsigned __int128 p2 = (unsigned __int128)v3 * 0xb36d8397914268c9ULL;
    long h2 = (long)(p2 >> 64) >> 10;
    z_acc += (int)h2;

    long v4 = (long)(p2 >> 64) * 0x5b5;
    long v5 = v3 - v4;
    int v6 = (int)(v5 >> 2);
    int v7 = 5 * v6 + 2;

    unsigned __int128 p3 = (unsigned __int128)v7 * (long)(p2 & 0xFFFFFFFFFFFFFFFFULL);
    int out_y_val = (int)(p3 >> 64);
    long h3 = (long)(p3 >> 64) >> 5;
    long v8 = 225 * h3;
    long v9 = v7 - v8;

    unsigned __int128 p4 = (unsigned __int128)v9 * 0xcccccccccccccccdULL;
    int out_x_val = (int)((p4 >> 64) >> 2) + 1;

    if (v7 > 0x5f9) {
        z_acc += 1;
        out_y_val -= 9;
    } else {
        out_y_val += 3;
    }

    int res_z = (int)((uintptr_t)out_x - 0x12c0);
    if (res_z <= 0) {
        res_z = z_acc - 0x12c1;
    }

    *out_z = res_z;
    *out_y = out_y_val;
    *out_x = out_x_val;
}
