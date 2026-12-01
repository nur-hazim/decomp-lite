#include <stdbool.h>

typedef struct {
    double x;
    double y;
    double z;
} Vec3;

bool ray_triangle_intersection(const Vec3 *ray_origin, const Vec3 *ray_dir, const Vec3 *v0, const Vec3 *v1, const Vec3 *v2, double *out_t, double *out_u, double *out_v) {
    Vec3 edge1 = { v1->x - v0->x, v1->y - v0->y, v1->z - v0->z };
    Vec3 edge2 = { v2->x - v0->x, v2->y - v0->y, v2->z - v0->z };

    Vec3 h;
    h.x = ray_dir->y * edge2.z - ray_dir->z * edge2.y;
    h.y = ray_dir->z * edge2.x - ray_dir->x * edge2.z;
    h.z = ray_dir->x * edge2.y - ray_dir->y * edge2.x;

    double a = edge1.x * h.x + edge1.y * h.y + edge1.z * h.z;

    if (a > -1e-6 && a < 1e-6) {
        return false;
    }

    double f = 1.0 / a;
    Vec3 s = { ray_origin->x - v0->x, ray_origin->y - v0->y, ray_origin->z - v0->z };
    double u = (s.x * h.x + s.y * h.y + s.z * h.z) * f;

    if (u < 0.0 || u > 1.0) {
        return false;
    }

    Vec3 q;
    q.x = s.y * edge1.z - s.z * edge1.y;
    q.y = s.z * edge1.x - s.x * edge1.z;
    q.z = s.x * edge1.y - s.y * edge1.x;

    double v = (ray_dir->x * q.x + ray_dir->y * q.y + ray_dir->z * q.z) * f;

    if (v < 0.0 || u + v > 1.0) {
        return false;
    }

    double t = (edge2.x * q.x + edge2.y * q.y + edge2.z * q.z) * f;

    if (t < 1e-6) {
        return false;
    }

    *out_t = t;
    *out_u = u;
    *out_v = v;

    return true;
}
