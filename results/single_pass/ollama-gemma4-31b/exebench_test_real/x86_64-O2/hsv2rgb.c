#include <stdint.h>

void calculate_values(int a, int b, int c, int *res_a, int *res_b, int *res_c) {
    int reduced_a = a;
    if (reduced_a < 0) {
        int bit = ((~reduced_a * 0x91a2b3c5) >> 27) & 1;
        reduced_a += 3584;
        if (reduced_a < 0) {
            if (bit) reduced_a += 3584;
            while (reduced_a < 0) {
                reduced_a += 7168;
            }
        }
    } else if (reduced_a > 3583) {
        int bit = ((reduced_a - 3584) * 0x91a2b3c5 >> 27) & 1;
        reduced_a -= 3584;
        if (reduced_a > 3583) {
            if (bit) reduced_a -= 3584;
            while (reduced_a > 3583) {
                reduced_a -= 7168;
            }
        }
    }

    int rdi = (int)(((uint32_t)reduced_a * 0x1b4e81b5u) >> 26);
    int v1 = reduced_a - (rdi * 599);
    int v2 = ((255 - b) * c) / 128;
    int v3 = ((153224 - (v1 * b)) * c) / 256;
    int v4 = ((rdi - (599 - v1) * b) * c) / 256;

    if (rdi <= 5) {
        switch (rdi) {
            case 0:
                *res_a = v4;
                *res_b = c;
                *res_c = v1;
                break;
            case 1:
                *res_a = v1;
                *res_b = c;
                *res_c = v4;
                break;
            case 2:
                *res_a = v1;
                *res_b = v4;
                *res_c = c;
                break;
            case 3:
                *res_a = v4;
                *res_b = v1;
                *res_c = c;
                break;
            case 4:
                *res_a = c;
                *res_b = v1;
                *res_c = v3;
                break;
            case 5:
                *res_a = c;
                *res_b = v3;
                *res_c = v1;
                break;
        }
    } else {
        *res_a = c;
        *res_b = v4;
        *res_c = v1;
    }
}
