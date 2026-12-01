extern double scale_factor;

void fill_scaled_values(double *data) {
    for (int i = 0; i < 100; i++) {
        data[i * 50] = (double)i * scale_factor;
    }
}
