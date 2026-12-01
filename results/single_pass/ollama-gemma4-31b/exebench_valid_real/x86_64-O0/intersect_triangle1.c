#include <stddef.h>

/**
 * This function performs a geometric calculation involving four points (p1, p2, p3, p4) 
 * and a vector (vec_w). It calculates coordinates of p4 relative to a basis formed by 
 * the other points and vec_w, effectively solving a linear system using Cramer's rule.
 */
int calculate_geometric_coordinates(double *p4, double *vec_w, double *p2, double *p1, double *p3, double *res_v, double *out_a, double *out_b) {
    double diff1[3], diff2[3], diff3[3];
    double cross1[3], cross2[3];
    double dot1, dot2, dot3;
    double scale;

    // Constants for threshold checks (inferred from binary data offsets)
    const double EPSILON = 1e-9; 

    // diff1 = p1 - p2
    diff1[0] = p1[0] - p2[0];
    diff1[1] = p1[1] - p2[1];
    diff1[2] = p1[2] - p2[2];

    // diff2 = p3 - p2
    diff2[0] = p3[0] - p2[0];
    diff2[1] = p3[1] - p2[1];
    diff2[2] = p3[2] - p2[2];

    // cross1 = diff2 x vec_w
    cross1[0] = diff2[1] * vec_w[2] - diff2[2] * vec_w[1];
    cross1[1] = diff2[2] * vec_w[0] - diff2[0] * vec_w[2];
    cross1[2] = diff2[0] * vec_w[1] - diff2[1] * vec_w[0];

    // dot1 = diff1 . cross1 (Scalar Triple Product)
    dot1 = diff1[0] * cross1[0] + diff1[1] * cross1[1] + diff1[2] * cross1[2];

    if (dot1 > EPSILON) {
        // diff3 = p4 - p2
        diff3[0] = p4[0] - p2[0];
        diff3[1] = p4[1] - p2[1];
        diff3[2] = p4[2] - p2[2];

        // dot2 = diff3 . cross1
        dot2 = diff3[0] * cross1[0] + diff3[1] * cross1[1] + diff3[2] * cross1[2];

        // cross2 = diff3 x diff1
        cross2[0] = diff3[1] * diff1[2] - diff3[2] * diff1[1];
        cross2[1] = diff3[2] * diff1[0] - diff3[0] * diff1[2];
        cross2[2] = diff3[0] * diff1[1] - diff3[1] * diff1[0];

        // dot3 = cross2 . vec_w
        dot3 = cross2[0] * vec_w[0] + cross2[1] * vec_w[1] + cross2[2] * vec_w[2];

        if ((dot2 > 0 && dot2 > dot1) || (dot3 > 0 && dot3 > dot1)) {
            return 0;
        }
    } else if (dot1 < -EPSILON) {
        // diff3 = p4 - p2
        diff3[0] = p4[0] - p2[0];
        diff3[1] = p4[1] - p2[1];
        diff3[2] = p4[2] - p2[2];

        // dot2 = diff3 . cross1
        dot2 = diff3[0] * cross1[0] + diff3[1] * cross1[1] + diff3[2] * cross1[2];

        // cross2 = diff3 x diff1
        cross2[0] = diff3[1] * diff1[2] - diff3[2] * diff1[1];
        cross2[1] = diff3[2] * diff1[0] - diff3[0] * diff1[2];
        cross2[2] = diff3[0] * diff1[1] - diff3[1] * diff1[0];

        // dot3 = cross2 . vec_w
        dot3 = cross2[0] * vec_w[0] + cross2[1] * vec_w[1] + cross2[2] * vec_w[2];

        if ((dot2 > 0 && dot2 > dot1) || (dot3 > 0 && dot3 > dot1)) {
            return 0;
        }
    } else {
        // Case where |dot1| <= EPSILON
        return 0;
    }

    scale = 1.0 / dot1;

    // res_v = (diff2 . cross2) * scale
    *res_v = (diff2[0] * cross2[0] + diff2[1] * cross2[1] + diff2[2] * cross2[2]) * scale;
    
    // out_a = dot2 * scale
    *out_a = dot2 * scale;

    // out_b = dot3 * scale
    *out_b = dot3 * scale;

    return 1;
}
