float coeff1;
float coeff2;
float coeff3;

void process_vector(int index, float *data) {
    int idx = index >> 1;

    if (idx == 2) {
        float v1 = data[1];
        float v3 = data[3];
        data[3] = v3 * coeff1 + v1 * coeff2;
        data[1] = v3 * coeff2 - v1 * coeff1;
    }

    data[idx] *= coeff3;
}
