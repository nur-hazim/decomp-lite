#include <stdbool.h>

/**
 * Calculates the barycentric coordinates of a point P relative to a tetrahedron 
 * defined by vertices V0, V1, V2 and a vector E3 (where E3 = V3 - V0).
 * Returns true if the point is inside the tetrahedron, false otherwise.
 */
bool get_barycentric_coords(const double *p, const double *e3, const double *v0, 
                            const double *v1, const double *v2, double *w3, 
                            double *w1, double *w2) {
    double e1[3], e2[3];
    for (int i = 0; i < 3; ++i) {
        e1[i] = v1[i] - v0[i];
        e2[i] = v2[i] - v0[i];
    }

    double cross_e2_e3[3];
    cross_e2_e3[0] = e2[1] * e3[2] - e2[2] * e3[1];
    cross_e2_e3[1] = e2[2] * e3[0] - e2[0] * e3[2];
    cross_e2_e3[2] = e2[0] * e3[1] - e2[1] * e3[0];

    double volume = e1[0] * cross_e2_e3[0] + e1[1] * cross_e2_e3[1] + e1[2] * cross_e2_e3[2];
    double inv_volume = 1.0 / volume;

    double p_minus_v0[3];
    for (int i = 0; i < 3; ++i) {
        p_minus_v0[i] = p[i] - v0[i];
    }

    double w1_vol = p_minus_v0[0] * cross_e2_e3[0] + p_minus_v0[1] * cross_e2_e3[1] + p_minus_v0[2] * cross_e2_e3[2];

    if (volume <= 0.0) {
        // The binary contains a check against a constant here, likely ensuring volume is not too small or negative.
        if (volume <= 0.0) return false;
    }

    if (w1_vol < 0.0 || w1_vol > volume) {
        return false;
    }

    double cross_p_e1[3];
    cross_p_e1[0] = p_minus_v0[0] * e1[1] - p_minus_v0[1] * e1[0];
    cross_p_e1[1] = p_minus_v0[1] * e1[2] - p_minus_v0[2] * e1[1]; // Note: Assembly suggests a shuffle here
    cross_p_e1[2] = p_minus_v0[2] * e1[0] - p_minus_v0[0] * e1[2];

    // The assembly performs the dot product as arg2[0]*z + arg2[1]*y + arg2[2]*x
    double w2_vol = e3[0] * cross_p_e1[2] + e3[1] * cross_p_e1[1] + e3[2] * cross_p_e1[0];

    if (w2_vol < 0.0 || (w1_vol + w2_vol) > volume) {
        return false;
    }

    double w3_vol = e2[0] * cross_p_e1[2] + e2[1] * cross_p_e1[1] + e2[2] * cross_p_e1[0];

    *w3 = w3_vol * inv_volume;
    *w1 = w1_vol * inv_volume;
    *w2 = w2_vol * inv_volume;

    return true;
}
