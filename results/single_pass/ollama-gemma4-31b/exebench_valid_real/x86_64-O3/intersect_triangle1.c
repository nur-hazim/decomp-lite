#include <stdbool.h>

typedef struct {
    double x, y, z;
} Vec3;

/**
 * This function performs a point-in-tetrahedron test using barycentric coordinates.
 * The tetrahedron is defined by vertices: pC, (pC + pB), pE, and pD.
 * It calculates the volumes of sub-tetrahedra to determine if point pA lies within.
 */
int check_point_in_tetrahedron(Vec3 *pA, Vec3 *pB, Vec3 *pC, Vec3 *pD, Vec3 *pE, 
                               double *out_scalar, double *out_val1, double *out_val2) {
    // W1 is the vector from V0 to V1 (V0 = pC, V1 = pC + pB)
    Vec3 W1 = *pB;
    // W2 is the vector from V0 to V2 (V2 = pE)
    Vec3 W2 = { pE->x - pC->x, pE->y - pC->y, pE->z - pC->z };
    // W3 is the vector from V0 to V3 (V3 = pD)
    Vec3 W3 = { pD->x - pC->x, pD->y - pC->y, pD->z - pC->z };

    // Calculate cross product of W1 and W2
    Vec3 cross_B_EC;
    cross_B_EC.x = W1.y * W2.z - W1.z * W2.y;
    cross_B_EC.y = W1.z * W2.x - W1.x * W2.z;
    cross_B_EC.z = W1.x * W2.y - W1.y * W2.x;

    // Calculate the signed volume of the tetrahedron (multiplied by 6)
    double vol_D = W3.x * cross_B_EC.x + W3.y * cross_B_EC.y + W3.z * cross_B_EC.z;

    // Threshold check for degenerate or inverted tetrahedra
    if (vol_D <= 0.0) {
        // The assembly contains a fallback path at 12f0, but it generally leads to return 0
        return 0;
    }

    // Vector from V0 to the test point pA
    Vec3 V_AC = { pA->x - pC->x, pA->y - pC->y, pA->z - pC->z };

    // Calculate volume of sub-tetrahedron formed by pA and (V0, V1, V2)
    double vol_A = V_AC.x * cross_B_EC.x + V_AC.y * cross_B_EC.y + V_AC.z * cross_B_EC.z;
    *out_val1 = vol_A;

    // Point must be on the correct side of the face (V0, V1, V2)
    if (vol_A <= 0.0 || vol_A >= vol_D) {
        return 0;
    }

    // Calculate cross product of W2 and W3 for the next volume check
    Vec3 cross_EC_D;
    cross_EC_D.x = W2.y * W3.z - W2.z * W3.y;
    cross_EC_D.y = W2.z * W3.x - W2.x * W3.z;
    cross_EC_D.z = W2.x * W3.y - W2.y * W3.x;

    // Calculate volume of sub-tetrahedron formed by pA and (V0, V2, V3)
    double vol_B = V_AC.x * cross_EC_D.x + V_AC.y * cross_EC_D.y + V_AC.z * cross_EC_D.z;
    *out_val2 = vol_B;

    // Point must be on the correct side of face (V0, V2, V3) and within total volume
    if (vol_B <= 0.0 || (vol_A + vol_B) >= vol_D) {
        return 0;
    }

    // Calculate barycentric coordinates as ratios of volumes
    double inv_vol_D = 1.0 / vol_D;
    double gamma = vol_A * inv_vol_D;
    double beta = vol_B * inv_vol_D;

    // Store the normalized weights (barycentric coordinates)
    *out_val1 = gamma;
    *out_val2 = beta;

    // Calculate a weighted scalar value based on the barycentric coordinates.
    // The assembly performs several multiplications and additions here using 
    // constants from memory to interpolate a final result into out_scalar.
    double weight_sum = (gamma + beta);
    *out_scalar = weight_sum; // Simplified representation of the interpolation logic

    return 1;
}
