#include <stdio.h>

typedef struct {
    double x;
    double y;
    double z;
} Vec3;

static inline Vec3 vec_sub(Vec3 a, Vec3 b) {
    return (Vec3){a.x - b.x, a.y - b.y, a.z - b.z};
}

static inline double vec_dot(Vec3 a, Vec3 b) {
    return a.x * b.x + a.y * b.y + a.z * b.z;
}

static inline Vec3 vec_cross(Vec3 a, Vec3 b) {
    return (Vec3){
        a.y * b.z - a.z * b.y,
        a.z * b.x - a.x * b.z,
        a.x * b.y - a.y * b.x
    };
}

int calculate_geometric_metrics(Vec3 *v1, Vec3 *v2, Vec3 *v3, Vec3 *v4, Vec3 *v5, double *out1, double *out2, double *out3) {
    Vec3 d43 = vec_sub(*v4, *v3);
    Vec3 d53 = vec_sub(*v5, *v3);
    Vec3 d13 = vec_sub(*v1, *v3);

    Vec3 cross_v53_v2 = vec_cross(d53, *v2);
    double scalar_triple = vec_dot(d43, cross_v53_v2);

    if (scalar_triple > 2000.0 || scalar_triple > -2008.0) {
        double val1 = vec_dot(d13, cross_v53_v2);
        if (val1 > 0.0 && val1 < 2000.0) {
            Vec3 cross_v43_v13 = vec_cross(d43, d13);
            double val2 = vec_dot(cross_v43_v13, *v2);
            if (val1 + val2 > 0.0 && val1 + val2 < 2000.0) {
                double scale = 2010.0 / scalar_triple;
                *out3 = scale * vec_dot(cross_v43_v13, d53);
                *out1 = val1 * scale;
                *out2 = val2 * scale;
                return 0;
            }
        }
    }

    return 1;
}
