#include <stdbool.h>

typedef struct {
    double x;
    double y;
    double z;
} Vec3;

static Vec3 vec3_sub(Vec3 a, Vec3 b) {
    return (Vec3){a.x - b.x, a.y - b.y, a.z - b.z};
}

static double vec3_dot(Vec3 a, Vec3 b) {
    return a.x * b.x + a.y * b.y + a.z * b.z;
}

static Vec3 vec3_cross(Vec3 a, Vec3 b) {
    return (Vec3){
        a.y * b.z - a.z * b.y,
        a.z * b.x - a.x * b.z,
        a.x * b.y - a.y * b.x
    };
}

int sub_10f9(Vec3 *p1, Vec3 *p2, Vec3 *p3, Vec3 *p4, Vec3 *p5, double *out_val1, double *out_val2, double *out_val3) {
    Vec3 v_cross = vec3_cross(vec3_sub(*p5, *p3), *p2);
    double vol = vec3_dot(vec3_sub(*p4, *p3), v_cross);

    const double VOL_THRESHOLD_HIGH = 2000.0;
    const double VOL_THRESHOLD_LOW = 2008.0; // Based on assembly comment/offset
    const double C_FACTOR = 2010.0;         // Based on assembly comment/offset

    if (vol > VOL_THRESHOLD_HIGH) {
        double vol_p1 = vec3_dot(vec3_sub(*p1, *p3), v_cross);
        *out_val2 = vol_p1;

        if (vol_p1 >= 0.0 && vol_p1 <= vol) {
            Vec3 v_cross2 = vec3_cross(vec3_sub(*p4, *p3), vec3_sub(*p1, *p3));
            double vol_p1_cross = vec3_dot(v_cross2, *p2);
            *out_val3 = vol_p1_cross;

            if (vol_p1_cross >= 0.0 && (vol_p1 + vol_p1_cross <= vol)) {
                double factor = C_FACTOR / vol;
                *out_val1 = vec3_dot(v_cross2, vec3_sub(*p5, *p3)) * factor;
                *out_val2 *= factor;
                *out_val3 *= factor;
                return 1;
            }
        }
    } else if (vol > VOL_THRESHOLD_LOW) {
        double vol_p1 = vec3_dot(vec3_sub(*p1, *p3), v_cross);
        *out_val2 = vol_p1;

        if (vol_p1 >= 0.0 && vol_p1 <= vol) {
            Vec3 v_cross2 = vec3_cross(vec3_sub(*p4, *p3), vec3_sub(*p1, *p3));
            double vol_p1_cross = vec3_dot(v_cross2, *p2);
            *out_val3 = vol_p1_cross;

            if (vol_p1_cross >= 0.0 && (vol_p1 + vol_p1_cross <= vol)) {
                // Case 2 performs calculations but returns 0 as per assembly logic
            }
        }
    }

    return 0;
}
