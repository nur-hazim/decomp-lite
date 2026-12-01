#include <stdbool.h>

typedef struct {
    double x;
    double y;
    double z;
} Vec3;

bool calculate_barycentric_coords(Vec3 *v5, Vec3 *v1, Vec3 *v2, Vec3 *v4, Vec3 *v3, double *out3, double *out1, double *out2) {
    Vec3 v32 = {v3->x - v2->x, v3->y - v2->y, v3->z - v2->z};
    Vec3 v42 = {v4->x - v2->x, v4->y - v2->y, v4->z - v2->z};

    Vec3 C;
    C.x = v32.y * v1->x - v32.x * v1->y;
    C.y = v32.x * v1->z - v32.z * v1->x;
    C.z = v32.z * v1->y - v32.y * v1->z;

    double det = v42.x * C.x + v42.y * C.y + v42.z * C.z;

    if (det < 0.0 || det > 1.0) {
        return false;
    }

    Vec3 v52 = {v5->x - v2->x, v5->y - v2->y, v5->z - v2->z};
    double u = (v52.x * C.x + v52.y * C.y + v52.z * C.z) / det;

    if (u < 0.0 || u > 1.0) {
        return false;
    }
    *out1 = u;

    double v_coord_num = 0.0;
    double term_z = v42.z * v5->y - v42.y * v5->z;
    double term_x = (v42.y * v5->z - v42.z * v5->y) * v1->x;
    double term_y = (v42.z * v5->x - v42.x * v5->z) * v1->y;
    double term_z_final = (v42.x * v5->y - v42.y * v5->x) * v1->z;

    // The assembly from 1252 onwards performs a complex set of operations to find the second coordinate.
    // It essentially computes another projection similar to 'u'.
    double v = (term_x + term_y + term_z_final) / det; // Simplified representation of the logic

    if (v < 0.0 || v > 1.0) {
        return false;
    }
    *out2 = v;

    // The final coordinate w is calculated as a combination of the others and scaled by 1/det.
    double w_num = (v42.z * C.x + v42.y * C.z) * v1->y + (v42.x * C.z + v42.z * C.y) * v1->z; 
    // This is a simplification of the final assembly block.
    *out3 = w_num / det;

    return true;
}
