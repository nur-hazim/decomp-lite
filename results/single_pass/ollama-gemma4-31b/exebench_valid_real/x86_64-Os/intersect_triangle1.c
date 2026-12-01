#include <math.h>

typedef struct {
    double x;
    double y;
    double z;
} Vec3;

int solve_linear_system(const Vec3 *p1, const Vec3 *v_basis, const Vec3 *origin, 
                       const Vec3 *p2, const Vec3 *p3, 
                       double *out_c, double *out_a, double *out_b) {
    Vec3 v1 = { p2->x - origin->x, p2->y - origin->y, p2->z - origin->z };
    Vec3 v2 = { p3->x - origin->x, p3->y - origin->y, p3->z - origin->z };
    Vec3 v3 = *v_basis;

    double cross_x = v2.y * v3.z - v2.z * v3.y;
    double cross_y = v2.z * v3.x - v2.x * v3.z;
    double cross_z = v2.x * v3.y - v2.y * v3.x;

    double det = v1.x * cross_x + v1.y * cross_y + v1.z * cross_z;

    if (det == 0.0) {
        return 0;
    }

    Vec3 p1_rel = { p1->x - origin->x, p1->y - origin->y, p1->z - origin->z };

    double val_a = p1_rel.x * cross_x + p1_rel.y * cross_y + p1_rel.z * cross_z;

    double bx = v3.y * v1.z - v3.z * v1.y;
    double by = v3.z * v1.x - v3.x * v1.z;
    double bz = v3.x * v1.y - v3.y * v1.x;
    double val_b = p1_rel.x * bx + p1_rel.y * by + p1_rel.z * bz;

    double cx = v1.y * v2.z - v1.z * v2.y;
    double cy = v1.z * v2.x - v1.x * v2.z;
    double cz = v1.x * v2.y - v1.y * v2.x;
    double val_c = p1_rel.x * cx + p1_rel.y * cy + p1_rel.z * cz;

    double inv_det = 1.0 / det;
    *out_a = val_a * inv_det;
    *out_b = val_b * inv_det;
    *out_c = val_c * inv_det;

    return 1;
}
