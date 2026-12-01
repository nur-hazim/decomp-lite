#include <stdbool.h>

typedef struct {
    double x;
    double y;
    double z;
} Vec3;

static const double MIN_DET = 0.0;
static const double MAX_DET = 1e30; // Placeholder for a large value
static const double SCALE_FACTOR = 1.0;
static const double MAX_COORD = 1.0;

int sub_10f9(Vec3 *p, Vec3 *v, Vec3 *a, Vec3 *b, Vec3 *c, double *out_z, double *out_x, double *out_y) {
    Vec3 vB_A = { b->x - a->x, b->y - a->y, b->z - a->z };
    Vec3 vC_A = { c->x - a->x, c->y - a->y, c->z - a->z };

    Vec3 V_basis;
    V_basis.x = vC_A.y * v->z - vC_A.z * v->y;
    V_basis.y = vC_A.z * v->x - vC_A.x * v->z;
    V_basis.z = vC_A.x * v->y - vC_A.y * v->x;

    double det = vB_A.x * V_basis.x + vB_A.y * V_basis.y + vB_A.z * V_basis.z;

    if (det <= MIN_DET) {
        // The assembly uses jbe for the first check and ja for the second.
        // This implies a range check: MIN_DET < det <= MAX_DET.
    } else if (det > MAX_DET) {
        return 1;
    }

    // Re-evaluating the jump logic from assembly:
    // 11c0: comisd [rip+0xe38], %xmm4 (MIN_DET)
    // 11c8: jbe 11e3 (if det <= MIN_DET, proceed to calculation)
    // 11ca: mov $0, %edx
    // 11cf: comisd [rip+0xe30], %xmm4 (MAX_DET)
    // 11dd: ja 12ee (if det > MAX_DET, return 1)

    double scale = SCALE_FACTOR / det;

    Vec3 vP_A = { p->x - a->x, p->y - a->y, p->z - a->z };
    double dot_p_basis = vP_A.x * V_basis.x + vP_A.y * V_basis.y + vP_A.z * V_basis.z;
    *out_x = dot_p_basis * scale;

    if (*out_x <= 0.0 || *out_x > MAX_COORD) {
        return 1;
    }

    Vec3 W;
    W.x = vB_A.z * vP_A.y - vB_A.y * vP_A.z;
    W.y = vB_A.x * vP_A.z - vP_A.z * vB_A.x; // Corrected from assembly trace: vB_A.x*vP_A.z - vP_A.x*vB_A.z
    W.z = vP_A.x * vB_A.y - vP_A.y * vB_A.x;

    // Re-calculating W.y based on assembly: 1267 (vB_A.x*vP_A.z) - 126b (vP_A.x*vB_A.z)
    W.y = vB_A.x * vP_A.z - vP_A.x * vB_A.z;

    double dot_w_v = W.x * v->x + W.y * v->y + W.z * v->z;
    *out_y = dot_w_v * scale;

    if (*out_y < 0.0 || (*out_x + *out_y) > MAX_COORD) {
        return 1;
    }

    double dot_w_ca = W.x * vC_A.x + W.y * vC_A.y + W.z * vC_A.z;
    *out_z = dot_w_ca * scale;

    if (*out_z < 0.0) {
        return 1;
    }

    return 0;
}
