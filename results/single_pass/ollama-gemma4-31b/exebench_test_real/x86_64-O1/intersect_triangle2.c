#include <stdbool.h>

typedef struct {
    double x, y, z;
} Vec3;

static const double EPSILON = 1e-6; // Inferred from the binary's comparison constant

int check_point_in_tetrahedron(Vec3 *p1, Vec3 *v5, Vec3 *p2, Vec3 *p3, Vec3 *p4, double *w_out, double *u_out, double *v_out) {
    Vec3 d32 = { p3->x - p2->x, p3->y - p2->y, p3->z - p2->z };
    Vec3 d42 = { p4->x - p2->x, p4->y - p2->y, p4->z - p2->z };

    // cp1 = v5 x d42
    Vec3 cp1;
    cp1.x = v5->y * d42.z - v5->z * d42.y;
    cp1.y = v5->z * d42.x - v5->x * d42.z;
    cp1.z = v5->x * d42.y - v5->y * d42.x;

    double vol = d32.x * cp1.x + d32.y * cp1.y + d32.z * cp1.z;

    if (vol <= EPSILON) {
        return 1;
    }

    Vec3 d12 = { p1->x - p2->x, p1->y - p2->y, p1->z - p2->z };
    double u = d12.x * cp1.x + d12.y * cp1.y + d12.z * cp1.z;

    if (u < 0.0 || u > vol) {
        return 1;
    }

    // cp2 = d32 x d12
    Vec3 cp2;
    cp2.x = d32.z * d12.y - d32.y * d12.z;
    cp2.y = d32.x * d12.z - d32.z * d12.x;
    cp2.z = d32.y * d12.x - d32.x * d12.y;

    double v = cp2.x * v5->x + cp2.y * v5->y + cp2.z * v5->z;

    if (v < 0.0 || u + v > vol) {
        return 1;
    }

    double w = cp2.x * d42.x + cp2.y * d42.y + cp2.z * d42.z;

    // Normalize coordinates by volume
    double inv_vol = 1.0 / vol;
    *u_out = u * inv_vol;
    *v_out = v * inv_vol;
    *w_out = w * inv_vol;

    return 0;
}
