static const double FACTOR_HIGH = 0.0;
static const double FACTOR_MID = 0.0;
static const double FACTOR_LOW = 0.0;
static const double THRESHOLD_HIGH = 0.0;
static const double THRESHOLD_MID = 0.0;

int calculate_scaled_value(double value, double *result, double *factor) {
    if (value < 0.0) {
        return 1;
    }

    double selected_factor;

    if (value >= THRESHOLD_HIGH) {
        selected_factor = FACTOR_HIGH;
    } else if (value >= THRESHOLD_MID) {
        selected_factor = FACTOR_MID;
    } else {
        selected_factor = FACTOR_LOW;
    }

    *factor = selected_factor;
    *result = value * selected_factor;

    return 0;
}
