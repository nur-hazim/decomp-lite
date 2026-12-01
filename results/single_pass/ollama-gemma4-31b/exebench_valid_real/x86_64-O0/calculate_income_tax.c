#include <stdio.h>

extern double THRESHOLD_LOW;
extern double FACTOR_LOW;
extern double THRESHOLD_HIGH;
extern double FACTOR_MID;
extern double FACTOR_HIGH;

int calculate_scaled_value(double value, double *result, double *factor) {
    if (value < 0.0) {
        return 1;
    }

    if (value <= THRESHOLD_LOW) {
        *factor = FACTOR_LOW;
    } else if (value <= THRESHOLD_HIGH) {
        *factor = FACTOR_MID;
    } else {
        *factor = FACTOR_HIGH;
    }

    *result = (*factor) * value;
    return 0;
}
