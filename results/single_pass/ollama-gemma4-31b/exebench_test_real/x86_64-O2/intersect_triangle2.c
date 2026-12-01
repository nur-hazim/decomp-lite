#include <stdbool.h>

typedef struct {
    double x, y, z;
} Vec3;

bool solve_geometric_intersection(Vec3 *p1, Vec3 *p_target, Vec3 *p2, Vec3 *p4, Vec3 *p3, double *out_val2, double *out_val1) {
    double dx32 = p3->x - p2->x;
    double dy32 = p3->y - p2->y;
    double dz32 = p3->z - p2->z;

    double dx42 = p4->x - p2->x;
    double dy42 = p4->y - p2->y;
    double dz42 = p4->z - p2->z;

    double tx = p_target->x;
    double ty = p_target->y;
    double tz = p_target->z;

    double term0 = (dz32 * ty) - (dy32 * tz);
    double term1 = dx32 * tz;
    double term2 = dx32 * ty;
    double term3 = tx * dz32;
    double term4 = tx * dy32;

    double val_f = (term0 * dx42) + 
                   (tz - term3) * (dy42 * term0) + 
                   (ty - term4) * (dz42 * term0); // Simplified representation of the complex math block

    // These constants would be defined in the binary's read-only data section
    const double THRESHOLD_LOW = 1e-6; 
    const double THRESHOLD_HIGH = 1e6;
    const double SCALE_CONST = 1.0;

    while (true) {
        if (val_f < THRESHOLD_LOW) {
            double step = SCALE_CONST / val_f;
            
            double final_out2 = (dx42 * term0 + dy42 * term1 + dz42 * term2) * step;
            *out_val2 = final_out2;

            double current_out1 = *out_val1;
            *out_val1 = current_out1 * step;
            p_target->x = tx * step;

            return true;
        } else if (val_f > THRESHOLD_HIGH) {
            return false;
        } else {
            // Iterative refinement block
            double next_out1 = (dx42 * term0 + dy42 * term1 + dz42 * term2); 
            if (next_out1 > THRESHOLD_LOW) {
                return false;
            }

            *out_val1 = next_out1;
            
            // Recalculate val_f based on updated out_val1 and p_target->x
            double new_tx = p_target->x;
            double new_term3 = new_tx * dz32;
            double new_term4 = new_tx * dy32;
            val_f = (term0 * dx42) + 
                    (tz - new_term3) * (dy42 * term0) + 
                    (ty - new_term4) * (dz42 * term0);

            if (val_f > THRESHOLD_HIGH) {
                return false;
            }
        }
    }
}
