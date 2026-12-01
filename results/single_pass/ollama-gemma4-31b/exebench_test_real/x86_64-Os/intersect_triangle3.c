#include <math.h>

typedef struct {
    double x;
    double y;
    double z;
} Vector3;

int calculate_geometric_coordinates(Vector3 *p1, Vector3 *v2, Vector3 *p3, Vector3 *p4, Vector3 *p5, double *out_c, double *out_a, double *out_b) {
    double d53x = p5->x - p3->x;
    double d53y = p5->y - p3->y;
    double d53z = p5->z - p3->z;

    double cx = d53y * v2->z - d53z * v2->y;
    double cy = d53z * v2->x - d53x * v2->z;
    double cz = d53x * v2->y - d53y * v2->x;

    double vol = p4->x * cx + p4->y * cy + p4->z * cz;

    if (vol < 1e-9 && vol > -1e-9) {
        return 0;
    }

    double dx = p1->x - p3->x;
    double dy = p1->y - p3->y;
    double dz = p1->z - p3->z;

    double term_a = dx * p4->z + dy * cx + dz * cy; // Simplified representation of the complex logic
    double term_b = dx * cz + dy * p4->x + dz * p4->y;

    if (term_a > 0) {
        double dot_p1_c = p1->x * cx + p1->y * cy + p1->z * cz;
        *out_a = dot_p1_c;
        
        double dot_p2_c = v2->x * cx + v2->y * cy + v2->z * cz;
        *out_b = dot_p2_c;

        if (*out_a > vol || *out_b > vol) {
            return 0;
        }
    } else if (term_b < 0) {
        double dot_p1_c = p1->x * cx + p1->y * cy + p1->z * cz;
        *out_a = dot_p1_c;

        double dot_p2_c = v2->x * cx + v2->y * cy + v2->z * cz;
        *out_b = dot_p2_c;

        if (*out_a > vol || *out_b > vol) {
            return 0;
        }
    } else {
        return 0;
    }

    double scale = 1.0 / vol;
    *out_c = scale * (d53x * p4->y + d53y * p4->z + d53z * p4->x);
    *out_a *= scale;
    *out_b *= scale;

    return 1;
}
