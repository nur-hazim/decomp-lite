extern float const_val_1;
extern float const_val_2;
extern float const_val_3;

void process_data(int value, float *data) {
    int index = value >> 1;
    if (index == 2) {
        float v1 = data[1];
        float v3 = data[3];
        data[1] = v1 * const_val_1 + v3 * const_val_2;
        data[3] = v1 * const_val_2 - v3 * const_val_1;
    } else {
        data[index] *= const_val_3;
    }
}
