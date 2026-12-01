extern double factor_high;
extern double factor_mid;
extern double factor_low;
extern double threshold_high;
extern double threshold_low;

int calculate_scaled_value(double value, double *out_result, double *out_factor) {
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

    *out_result = value * factor;
    *out_factor = factor;
    return 0;
}
