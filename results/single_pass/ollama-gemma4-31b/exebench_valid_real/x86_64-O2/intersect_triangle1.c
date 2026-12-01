#include <stdio.h>

typedef struct {
    double x;
    double y;
    double z;
} Vec3;

int sub_1100(Vec3 *p4, Vec3 *vo, Vec3 *p1, Vec3 *p3, Vec3 *p2, double *out_val, double *out_res1, double *out_res2) {
    double d21x = p2->x - p1->x;
    double d21y = p2->y - p1->y;
    double d21z = p2->z - p1->z;

    double d31x = p3->x - p1->x;
    double d31y = p3->y - p1->y;
    double d31z = p3->z - p1->z;

    double cross_x = d21z * vo->y - d21y * vo->z;
    double cross_y = d21x * vo->z - d21z * vo->x;
    double cross_z = d21y * vo->x - d21x * vo->y;

    double vol31 = d31x * cross_x + d31y * cross_y + d31z * cross_z;

    extern double threshold_high; // 0xe35(%rip)
    extern double threshold_low;  // 0xd0f(%rip)
    extern double scale_const;    // 0xd68(%rip)

    if (vol31 <= threshold_high) {
        if (vol31 <= threshold_low) {
            return 0;
        }
    }

    double d41x = p4->x - p1->x;
    double d41y = p4->y - p1->y;
    double d41z = p4->z - p1->z;

    double vol41 = d41x * cross_x + d41y * cross_y + d41z * cross_z;
    *out_res1 = vol41;

    double c34x = d31y * d41z - d31z * d41y;
    double c34y = d31z * d41x - d31x * d41z;
    double c34z = d31x * d41y - d31y * d41x;

    double vol_vo = vo->x * c34x + vo->y * c34y + vo->z * c34z;
    *out_res2 = vol_vo;

    if (*out_res1 > 0.0 || *out_res1 > vol31 || *out_res2 > 0.0) {
        return 0;
    }

    double factor = scale_const / vol31;
    double term1 = *out_res1 * d21x;
    double term2 = d41z * d21y;
    double term3 = d41x * d21z;
    
    *out_val = (term1 + term2 + term3) * factor;
    *out_res1 *= factor;
    *out_res2 *= factor;

    return 1;
}
