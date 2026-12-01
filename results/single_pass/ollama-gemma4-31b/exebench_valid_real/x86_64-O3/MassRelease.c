#include <math.h>

extern double G1;
extern double G2;
extern double G3;

void distribute_resources(double *a, double *b, double *c, double *d) {
    double current_a = *a;

    if (current_a > G1) {
        while (current_a > G1) {
            double amount = current_a * G2;
            if (amount >= *b) {
                *d += amount;
                *a -= amount;
                *b -= amount;

                double a_new = *a;
                double transfer_to_c = 0.0;
                if (a_new <= G1) {
                    transfer_to_c = fmin(current_a * G3, a_new - G1);
                }
                *c += transfer_to_c;
                *a -= transfer_to_c;

                current_a = *a;
                if (current_a <= G1) {
                    break;
                }
            } else {
                double min_val = fmin(current_a, *b);
                *d += min_val;
                *a -= min_val;
                return;
            }
        }
    }

    double final_min = fmin(current_a, *b);
    *d += final_min;
    *a -= final_min;
    *b = 0.0;
}
