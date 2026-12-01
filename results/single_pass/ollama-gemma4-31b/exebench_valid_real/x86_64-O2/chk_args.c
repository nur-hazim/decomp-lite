#include <stdint.h>

int validate_dimensions(int arg1, int arg2, int arg3, int arg4, int arg5, int arg6,
                       int arg7, int b, int d, int s1, int max1, int max2,
                       int s2, int v1, int v2, int a, int c, int *ptr1, int *ptr2) {
    int combined = (arg1 | s1) | (arg4 | s2);
    if ((combined & 3) != 0) {
        return 0;
    }

    if (arg2 <= 0 || arg3 <= 0 || max1 <= 0 || max2 <= 0) {
        return 0;
    }

    if ((v1 | v2 | arg6 | arg5) < 0) {
        return 0;
    }

    if (b <= 0 || d <= 0 || a <= 0 || c <= 0) {
        return 0;
    }

    if ((b + arg5) > arg2) {
        return 0;
    }

    if ((d + arg6) > arg3) {
        return 0;
    }

    if ((v1 + a) > max1) {
        return 0;
    }

    if ((v2 + c) > max2) {
        return 0;
    }

    int res1;
    if (a == b) {
        res1 = 1;
    } else if (2 * a == b) {
        res1 = 2;
    } else if (2 * b == a) {
        res1 = 0;
    } else {
        return 0;
    }

    int res2;
    if (c == d) {
        res2 = 1;
    } else if (2 * c == d) {
        res2 = 2;
    } else if (2 * b == a) {
        res2 = 0;
    } else {
        return 0;
    }

    if (ptr1) *ptr1 = res1;
    if (ptr2) *ptr2 = res2;

    return 1;
}
