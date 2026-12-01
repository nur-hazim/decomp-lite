#include <stdint.h>

int check_dimensions(uintptr_t p1, int lw1, int lh1, int a4, int ox1, int oy1, int sw1, int sh1,
                     uintptr_t p9, int lw2, int lh2, int a12, int ox2, int oy2, int sw2, int sh2,
                     int *out_sw, int *out_sh) {
    if ((p1 & 3) != 0) return 0;
    if ((a4 & 3) != 0) return 0;
    if ((p9 & 3) != 0) return 0;
    if ((a12 & 3) != 0) return 0;

    if (lw1 <= 0) return 0;
    if (lh1 <= 0) return 0;
    if (lw2 <= 0) return 0;
    if (lh2 <= 0) return 0;
    if (ox1 < 0) return 0;
    if (oy1 < 0) return 0;
    if (sw1 <= 0) return 0;
    if (sh1 <= 0) return 0;
    if (ox2 < 0) return 0;
    if (oy2 < 0) return 0;
    if (sw2 <= 0) return 0;
    if (sh2 <= 0) return 0;

    if (ox1 + sw1 > lw1) return 0;
    if (oy1 + sh1 > lh1) return 0;
    if (ox2 + sw2 > lw2) return 0;
    if (oy2 + sh2 > lh2) return 0;

    if (sw1 == sw2) {
        *out_sw = 1;
    } else if (sw1 == 2 * sw2) {
        *out_sw = 2;
    } else if (2 * sw1 == sw2) {
        *out_sw = 0;
    } else {
        return 0;
    }

    if (sh1 == sh2) {
        *out_sh = 1;
    } else if (sh1 == 2 * sh2) {
        *out_sh = 2;
    } else if (2 * sh1 == sh2) {
        *out_sh = 0;
    } else {
        return 0;
    }

    return 1;
}
