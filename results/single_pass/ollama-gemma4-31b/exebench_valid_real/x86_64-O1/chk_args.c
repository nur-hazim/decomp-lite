#include <stdint.h>

int validate_dimensions(int align1, int max_w, int max_h, int unused, int off_x, int off_y,
                       int w1, int h1, int align2, int lim_w1, int lim_h1, int align3,
                       int w2, int h2, int w3, int h3, int *out_w_rel, int *out_h_rel) {
    if (((align1 | align2 | align3) & 3) != 0) {
        return 0;
    }

    if (max_w <= 0 || max_h <= 0 || lim_w1 <= 0 || lim_h1 <= 0) {
        return 0;
    }

    if ((w2 | h2 | off_y | off_x) < 0) {
        return 0;
    }

    if (w1 <= 0 || h1 <= 0 || w3 <= 0 || h3 <= 0) {
        return 0;
    }

    if ((w1 + off_x) > max_w) {
        return 0;
    }

    if ((h1 + off_y) > max_h) {
        return 0;
    }

    if ((w2 + w3) > lim_w1) {
        return 0;
    }

    if ((h2 + h3) > lim_h1) {
        return 0;
    }

    int rel_w;
    if (w1 == w3) {
        rel_w = 1;
    } else if (w3 * 2 == w1) {
        rel_w = 2;
    } else if (w1 * 2 == w3) {
        rel_w = 0;
    } else {
        return 0;
    }
    *out_w_rel = rel_w;

    if (h3 == h1) {
        *out_h_rel = 1;
    } else if (h3 * 2 == h1) {
        *out_h_rel = 2;
    } else if (w1 * 2 == w3) {
        *out_h_rel = 0;
    } else {
        return 0;
    }

    return 1;
}
