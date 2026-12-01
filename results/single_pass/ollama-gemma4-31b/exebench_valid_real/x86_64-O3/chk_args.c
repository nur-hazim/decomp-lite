#include <stdint.h>

int validate_and_set_modes(int v1, int limit1, int limit2, int v2, int off1, int off2,
                          int s1, int s2, int v3, int limit3, int limit4, int v4,
                          int off3, int off4, int s3, int s4, int *res1, int *res2) {
    if (((v1 | v2 | v3 | v4) & 3) != 0) {
        return 0;
    }

    if (limit1 <= 0 || limit2 <= 0 || limit3 <= 0 || limit4 <= 0) {
        return 0;
    }

    if ((off1 | off2 | off3 | off4) < 0) {
        return 0;
    }

    if (s1 <= 0 || s2 <= 0 || s3 <= 0 || s4 <= 0) {
        return 0;
    }

    if (s1 + off1 > limit1) {
        return 0;
    }

    if (s2 + off2 > limit2) {
        return 0;
    }

    if (off3 + s3 > limit3) {
        return 0;
    }

    if (off4 + s4 > limit4) {
        return 0;
    }

    int r1;
    if (s3 == s1) {
        r1 = 1;
    } else if (s3 * 2 == s1) {
        r1 = 2;
    } else if (s1 * 2 == s3) {
        r1 = 0;
    } else {
        return 0;
    }

    *res1 = r1;

    if (s4 == s2) {
        *res2 = 1;
        return 1;
    } else if (s4 * 2 == s2) {
        *res2 = 2;
        return 1;
    } else if (r1 == 0) {
        *res2 = 0;
        return 1;
    }

    return 0;
}
