#include <stdbool.h>

typedef struct {
    double x, y, z;
} Vec3;

bool sub_10f9(Vec3 *E, Vec3 *C, Vec3 *A, Vec3 *D, Vec3 *B, double *out_r9, double *out_rax, double *out_r10) {
    Vec3 vBA = { B->x - A->x, B->y - A->y, B->z - A->z };
    Vec3 vDA = { D->x - A->x, D->y - A->y, D->z - A->z };

    Vec3 CP;
    CP.x = vBA.y * C->z - vBA.z * C->y;
    CP.y = vBA.z * C->x - vBA.x * C->z;
    CP.z = vBA.x * C->y - vBA.y * C->x;

    double vol_D = vDA.x * CP.x + vDA.y * CP.y + vDA.z * CP.z;

    Vec3 vEA = { E->x - A->x, E->y - A->y, E->z - A->z };
    double vol_E = vEA.x * CP.x + vEA.y * CP.y + vEA.z * CP.z;

    if (vol_D > 0.0) {
        if (vol_E <= 0.0 || vol_E > vol_D) {
            return false;
        }
    } else {
        // This part corresponds to the block starting at 1285
        if (vol_E > 0.0 || vol_E < vol_D) {
            return false;
        }
    }

    // Final calculations for output values
    double constant = 1.0; // Placeholder for value at 0xcc3(%rip)
    double factor = constant / vol_E;

    // The assembly performs a series of dot products and additions to compute the final vector
    // based on the projection of E onto the plane defined by A, B, C.
    double res_x = (vEA.x * CP.x + vEA.y * CP.y + vEA.z * CP.z) * factor; // Simplified representation
    double res_y = (vBA.x * C->y - vBA.y * C->x) * factor; 
    double res_z = (vDA.x * CP.x + vDA.y * CP.y + vDA.z * CP.z) * factor;

    // Based on the assembly's final stores:
    *out_r9 = res_x;
    *out_rax = res_x; 
    *out_r10 = res_z;

    return true;
}
