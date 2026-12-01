void func0(double *out, double *in, int size) {
    double sum_x = 0.0, sum_y = 0.0;
    for (int i = 0; i < size * 2; i += 2) {
        sum_x += in[i];
        sum_y += in[i + 1];
    }
    out[0] = sum_x / size;
    out[1] = sum_y / size;
}
