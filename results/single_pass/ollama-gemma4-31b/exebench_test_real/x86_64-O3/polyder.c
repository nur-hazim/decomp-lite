extern const float scale_factors_b[4];
extern const float scale_factors_a[2];
extern const float scale_factor_c;

void transform_data(float *data) {
    for (int i = 0; i < 4; ++i) {
        data[i] = data[i + 1] * scale_factors_b[i];
    }
    for (int i = 4; i < 6; ++i) {
        data[i] = data[i + 1] * scale_factors_a[i - 4];
    }
    data[6] = data[7] * scale_factor_c;
    data[7] = 0.0f;
}
