#include <math.h>

extern double THRESHOLD;
extern double RATIO_A;
extern double RATIO_B;

void distribute_resources(double *rdi_val, double *rsi_val, double *rdx_val, double *rcx_val) {
    while (*rdi_val > THRESHOLD) {
        double original_rdi = *rdi_val;
        double scaled_rdi = original_rdi * RATIO_A;

        if (scaled_rdi >= *rsi_val) {
            double amount = scaled_rdi;
            *rcx_val += amount;
            *rdi_val -= amount;
            *rsi_val -= amount;

            double extra = 0.0;
            if (*rdi_val <= THRESHOLD) {
                double val_scaled = original_rdi * RATIO_B;
                extra = fmin(val_scaled, *rdi_val - THRESHOLD);
            }

            *rdx_val += extra;
            *rdi_val -= extra;

            if (*rdi_val <= THRESHOLD) {
                break;
            }
        } else {
            double val = fmin(original_rdi, *rsi_val);
            *rcx_val += val;
            *rdi_val -= val;
            return;
        }
    }

    double final_transfer = fmin(*rsi_val, *rdi_val);
    *rcx_val += final_transfer;
    *rdi_val -= final_transfer;
    *rsi_val = 0.0;
}
