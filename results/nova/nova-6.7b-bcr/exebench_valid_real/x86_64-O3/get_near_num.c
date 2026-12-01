void func0(float *in, float *out, size_t count) {
    if (in < out) {
        for (int i = 0; i < count; i++) {
            out[i] = in[i];
        }
    }
}
