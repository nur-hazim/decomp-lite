extern float coeff1;
extern float coeff2;
extern float coeff3;

void sub_10f9(int val, float *data) {
    int idx = val >> 1;
    if (idx == 2) {
        float a = data[1];
        float b = data[3];
        float next_a = a * coeff1 + b * coeff2;
        float next_b = a * coeff2 - b * coeff1;
        data[1] = next_a;
        data[3] = next_b;
    }
    data[idx] *= coeff3;
}
