double multiplier = 2000.0;

void compute_scaled_values(double input, double *output) {
    double doubled = input * 2.0;
    output[0] = doubled;
    output[1] = doubled * multiplier;
}
