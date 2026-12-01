void clear_buffer(float *data) {
    for (int i = 0; i < 16; i++) {
        data[i] *= 0.0f;
    }
}
