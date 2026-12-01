#include <stdbool.h>

typedef struct {
    double x;
    double y;
    double z;
} Vector3;

int intersect_ray_triangle(const Vector3 *origin, const Vector3 *dir, 
                           const Vector3 *B, const Vector3 *C, const Vector3 *D, 
                           double *u_out, double *t_out, double *v_out) {
    Vector3 edge1 = {C->x - B->x, C->y - B->y, C->z - B->z};
    Vector3 edge2 = {D->x - B->x, D->y - B->y, D->z - B->z};
    Vector3 h = {
        dir->y * edge2.z - dir->z * edge2.y,
        dir->z * edge2.x - dir->x * edge2.z,
        dir->x * edge2.y - dir->y * edge2.x
    };

    double det = edge1.x * h.x + edge1.y * h.y + edge1.z * h.z;

    if (det > -1e-9 && det < 1e-9) {
        return 0;
    }

    double inv_det = 1.0 / det;
    Vector3 s = {origin->x - B->x, origin->y - B->y, origin->z - B->z};
    double u = (s.x * h.x + s.y * h.y + s.z * h.z) * inv_det;

    if (u < 0.0 || u > 1.0) {
        return 0;
    }

    Vector3 q = {
        s.y * edge1.z - s.z * edge1.y,
        s.z * edge1.x - s.x * edge1.z,
        s.x * edge1.y - s.y * edge1.x
    };
    double v = (dir->x * q.x + dir->y * q.y + dir->z * q.z) * inv_det;

    if (v < 0.0 || u + v > 1.0) {
        return 0;
    }

    double t = (edge2.x * q.x + edge2.y * q.y + edge2.z * q.z) * inv_det;

    if (t < 0.0) {
        return 0;
    }

    *u_out = u;
    *v_out = v;
    *t_out = t;

    return 1;
}
