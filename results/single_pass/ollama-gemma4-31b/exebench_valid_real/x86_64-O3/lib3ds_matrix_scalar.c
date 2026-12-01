void scale_vector(float *data, float scale) {
    for (int i = 0; i < 16; ++i) {
        data[i] *= scale;
    }
}
