extern double g_constant;

void sub_112c(void *arg1, void *arg2, double val, double *out) {
    double doubled = val * 2.0;
    out[0] = doubled;
    out[1] = doubled * g_constant;
}
