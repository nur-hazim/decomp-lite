void scale_floats(float *data, float factor) {
    for (int i = 0; i < 20; ++i) {
        data[i] *= factor;
    }
}
