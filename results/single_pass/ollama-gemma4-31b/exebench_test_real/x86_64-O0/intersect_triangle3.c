#include <stddef.h>

typedef struct {
    double x, y, z;
} Vector3;

static inline Vector3 vec_sub(const double *a, const double *b) {
    Vector3 res = { a[0] - b[0], a[1] - b[1], a[2] - b[2] };
    return res;
}

static inline double vec_dot(Vector3 a, Vector3 b) {
    return a.x * b.x + a.y * b.y + a.z * b.z;
}

static inline Vector3 vec_cross(Vector3 a, Vector3 b) {
    Vector3 res = {
        a.y * b.z - a.z * b.y,
        a.z * b.x - a.x * b.z,
        a.x * b.y - a.y * b.x
    };
    return res;
}

int calculate_geometric_params(const double *pA, const double *pV, const double *pO, 
                              const double *pB, const double *pC, double *pRes, 
                              double *out_u, double *out_v) {
    Vector3 OA = vec_sub(pA, pO);
    Vector3 OB = vec_sub(pB, pO);
    Vector3 OC = vec_sub(pC, pO);
    Vector3 V = { pV[0], pV[1], pV[2] };

    Vector3 v_cross_oc = vec_cross(V, OC);
    double det = vec_dot(OB, v_cross_oc);

    // Thresholds recovered from binary data (approximate)
    const double THRESHOLD_HIGH = 1e-6; // Placeholder for value at 0x2008
    const double THRESHOLD_LOW = 1e-9;  // Placeholder for value at 0x2010

    if (det > THRESHOLD_HIGH) {
        double u_num = vec_dot(OA, v_cross_oc);
        *out_u = u_num;
        if (u_num < 0.0 || u_num > det) {
            return 0;
        }

        Vector3 oa_cross_ob = vec_cross(OA, OB);
        double v_num = vec_dot(V, oa_cross_ob);
        *out_v = v_num;
        if (v_num < 0.0 || v_num > det) {
            return 0;
        }
    } else {
        if (det <= THRESHOLD_LOW) {
            return 0;
        }

        double u_num = vec_dot(OA, v_cross_oc);
        *out_u = u_num;
        if (u_num < 0.0 || u_num > det) {
            return 0;
        }

        Vector3 oa_cross_ob = vec_cross(OA, OB);
        double v_num = vec_dot(V, oa_cross_ob);
        *out_v = v_num;
        if (v_num < 0.0 || v_num > det) {
            return 0;
        }
    }

    Vector3 oa_cross_ob = vec_cross(OA, OB);
    double final_val = vec_dot(OC, oa_cross_ob) * (2000.0 / det);
    
    *pRes = final_val;
    *out_u = final_val;
    *out_v = final_val;

    return 1;
}
