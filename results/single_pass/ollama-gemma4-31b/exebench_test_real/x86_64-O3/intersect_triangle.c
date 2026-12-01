#include <stdbool.h>

typedef struct {
    double x;
    double y;
    double z;
} Vec3;

extern double MIN_DET;
extern double MAX_DET;
extern double EPSILON;

bool solve_projection(const Vec3 *v1, Vec3 *v2, const Vec3 *v3, const Vec3 *v4, const Vec3 *v5, double *result) {
    Vec3 d5_3 = { v5->x - v3->x, v5->y - v3->y, v5->z - v3->z };
    Vec3 d4_3 = { v4->x - v3->x, v4->y - v3->y, v4->z - v3->z };
    Vec3 d1_3 = { v1->x - v3->x, v1->y - v3->y, v1->z - v3->z };

    Vec3 cp;
    cp.x = d5_3.x * v2->z - d5_3.z * v2->x;
    cp.y = d5_3.y * v2->x - d5_3.x * v2->y;
    cp.z = d5_3.z * v2->y - d5_3.y * v2->z;

    double det = d4_3.x * cp.x + d4_3.y * cp.y + d4_3.z * cp.z;

    if (det < MIN_DET || det > MAX_DET) {
        return false;
    }

    double scale = EPSILON / det;
    double dot1 = d1_3.x * cp.x + d1_3.y * cp.y + d1_3.z * cp.z;
    v2->x = dot1 * scale;

    if (v2->x > EPSILON) {
        return false;
    }

    Vec3 cross41;
    cross41.x = d4_3.y * d1_3.z - d4_3.z * d1_3.y;
    cross41.y = d4_3.z * d1_3.x - d4_3.x * d1_3.z;
    cross41.z = d4_3.x * d1_3.y - d4_3.y * d1_3.x;

    double dot2 = v2->x * (-cross41.x) + v2->y * (-cross41.y) + v2->z * (-cross41.z);
    v2->y = dot2 * scale;

    if (v2->y > EPSILON) {
        return false;
    }

    double final_val = (v2->x * cross41.x + v2->y * cross41.y + v2->z * cross41.z) * scale;
    *result = final_val;

    return true;
}
