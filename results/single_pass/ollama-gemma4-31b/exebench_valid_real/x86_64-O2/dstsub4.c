extern float coeff1;
extern float coeff2;
extern float coeff3;

void process_data(int n, float *data) {
    n >>= 1;
    if (n == 2) {
        float val1 = data[1];
        float val3 = data[3];
        data[3] = val3 * coeff1 + val1 * coeff2;
        data[1] = val3 * coeff2 - val1 * coeff1;
    }
    data[n] *= coeff3;
}
