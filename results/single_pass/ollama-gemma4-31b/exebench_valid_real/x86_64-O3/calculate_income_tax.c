extern const double FACTOR_HIGH;
extern const double FACTOR_MID;
extern const double FACTOR_LOW;
extern const double MAX_THRESHOLD;
extern const double MIN_THRESHOLD;

int calculate_scaled_value(double *out_result, double *out_factor, double val) {
    if (val < 0.0) {
        return 1;
    }

    double factor;
    if (val >= MAX_THRESHOLD) {
        factor = FACTOR_HIGH;
    } else if (val >= MIN_THRESHOLD) {
        factor = FACTOR_MID;
    } else {
        factor = FACTOR_LOW;
    }

    *out_factor = factor;
    *out_result = val * factor;

    return 0;
}
