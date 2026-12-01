#include <stddef.h>

/**
 * This function calculates specific scalar values based on the geometry of 3D vectors,
 * resembling a point-in-triangle or coordinate transformation test using barycentric coordinates.
 */
int calculate_barycentric_coordinates(double *p1, double *p2, double *p3, double *p4, double *p5, double *out_res3, double *out_res1, double *out_res2) {
    double diff1[3], diff2[3], diff3[3];
    double cross1[3], cross3[3];
    double sum1;
    double scale;

    // Calculate differences relative to p3 (origin)
    for (int i = 0; i < 3; ++i) {
        diff1[i] = p4[i] - p3[i];
        diff2[i] = p5[i] - p3[i];
        diff3[i] = p1[i] - p3[i];
    }

    // cross1 = diff2 x p2 (with a specific sign convention seen in assembly)
    cross1[0] = diff2[2] * p2[1] - diff2[1] * p2[2];
    cross1[1] = diff2[0] * p2[2] - diff2[2] * p2[0];
    cross1[2] = diff2[1] * p2[0] - diff2[0] * p2[1];

    // sum1 = dot(diff1, cross1)
    sum1 = diff1[0] * cross1[0] + diff1[1] * cross1[1] + diff1[2] * cross1[2];

    // Bounds check for sum1 (using inferred constants from binary structure)
    // The assembly checks if sum1 is within a specific range; otherwise, it returns 0.
    extern double CONST_SUM_MIN; // Value at 0xcb0(%rip)
    extern double CONST_SUM_MAX; // Value at 0xcae(%rip)
    if (!(sum1 <= CONST_SUM_MIN || sum1 >= CONST_SUM_MAX)) {
        return 0;
    }

    // scale = CONST_SCALE / sum1
    extern double CONST_SCALE; // Value at 0xc9a(%rip)
    scale = CONST_SCALE / sum1;

    // res1 = scale * dot(diff3, cross1)
    double res1 = scale * (diff3[0] * cross1[0] + diff3[1] * cross1[1] + diff3[2] * cross1[2]);

    // Bounds check for res1
    extern double CONST_RES_MAX; // Value at 0xbb0(%rip)
    if (res1 < 0.0 || res1 > CONST_RES_MAX) {
        return 0;
    }
    *out_res1 = res1;

    // cross3 = diff1 x diff3
    cross3[0] = diff1[1] * diff3[2] - diff1[2] * diff3[1];
    cross3[1] = diff1[2] * diff3[0] - diff1[0] * diff3[2];
    cross3[2] = diff1[0] * diff3[1] - diff1[1] * diff3[0];

    // res2 = scale * dot(p2, cross3)
    double res2 = scale * (p2[0] * cross3[0] + p2[1] * cross3[1] + p2[2] * cross3[2]);

    // Bounds check for res2 and combined sum
    extern double CONST_RES_SUM_MAX; // Value at 0xa89(%rip)
    if (res2 < 0.0 || (res1 + res2) > CONST_RES_SUM_MAX) {
        return 0;
    }
    *out_res2 = res2;

    // res3 = scale * dot(diff2, cross3)
    double res3 = scale * (diff2[0] * cross3[0] + diff2[1] * cross3[1] + diff2[2] * cross3[2]);
    *out_res3 = res3;

    return 1;
}
