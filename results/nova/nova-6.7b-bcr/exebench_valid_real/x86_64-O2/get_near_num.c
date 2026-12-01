void func0(float *in, float *out, size_t count) {
    if (in < out) {
        memcpy(out, in, count * sizeof(float));
    }
}
