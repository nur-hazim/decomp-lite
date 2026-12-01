extern double multiplier;

void fill_array(double *data) {
    for (int i = 0; i <= 99; i++) {
        data[50 * i] = (double)i * multiplier;
    }
}
