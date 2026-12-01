#include <stdint.h>

int validate_dimensions(int unused, int max_w, int max_h, int flags, int pad_w, int pad_h,
                       int w, int h, int flags2, int max_d1, int max_d2, int flags3,
                       int pad_d1, int pad_d2, int d1, int d2,
                       int *res1, int *res2) {
    int combined = flags | flags2 | flags3;

    if (combined & 3) {
        return 0;
    }

    if (max_w <= 0 || max_h <= 0 || max_d1 <= 0 || max_d2 <= 0) {
        return 0;
    }

    if ((pad_w | pad_h | pad_d1 | pad_d2) < 0) {
        return 0;
    }

    if (w <= 0 || h <= 0 || d1 <= 0 || d2 <= 0) {
        return 0;
    }

    if (w + pad_w > max_w) {
        return 0;
    }

    if (h + pad_h > max_h) {
        return 0;
    }

    if (d1 + pad_d1 > max_d1) {
        return 0;
    }

    if (d2 + pad_d2 > max_d2) {
        return 0;
    }

    if (w == d1) {
        *res1 = 1;
    } else if (w == 2 * d1) {
        *res1 = 2;
    } else if (d1 == 2 * w) {
        *res1 = combined;
    } else {
        return 0;
    }

    if (h == d2) {
        *res2 = 1;
    } else if (h == 2 * d2) {
        *res2 = 2;
    } else if (d1 == 2 * w) {
        *res2 = 0;
    } else {
        return 0;
    }

    return 1;
}
