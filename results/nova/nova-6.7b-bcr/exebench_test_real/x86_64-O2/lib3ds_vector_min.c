void func0(float *out, float *v) {
    int i;
    for (i = 0; i < 3; i++) {
        if (v[i] < out[i])
            out[i] = v[i];
    }
}
