void func0(float *out, float *v) {
    for (int i = 0; i < 3; i++) {
        if (v[i] < out[i])
            out[i] = v[i];
    }
}
