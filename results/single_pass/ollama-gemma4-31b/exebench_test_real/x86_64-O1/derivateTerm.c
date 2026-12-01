extern double constant_value;

void process_values(double *result_mul, double *result_sub, double a, double b) {
    *result_mul = a * b;
    *result_sub = b - constant_value;
}
