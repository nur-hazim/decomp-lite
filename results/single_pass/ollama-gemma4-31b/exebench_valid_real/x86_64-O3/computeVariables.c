double g_constants[2];

void sub_1160(double x, void *unused1, void *unused2, double *out) {
    double x2 = x + x;
    out[0] = x2 * g_constants[0];
    out[1] = x * g_constants[1];
}
