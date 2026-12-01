extern double threshold_high;
extern double factor_high;
extern double threshold_low;
extern double factor_mid;
extern double factor_low;

int calculate_scaled_value(double value, double *out_factor, double *out_result) {
    if (value < 0.0) {
        return 1;
    }

    double factor;
    if (value >= threshold_high) {
        factor = factor_high;
    } else if (value >= threshold_low) {
        factor = factor_mid;
    } else {
        factor = factor_low;
    }

    *out_factor = factor;
    *out_result = value * factor;

    return 0;
}
