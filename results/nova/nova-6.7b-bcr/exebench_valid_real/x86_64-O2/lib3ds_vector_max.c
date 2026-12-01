void func0(float *out, float *v) {
    int i;
    for (i = 0; i < 3; i++) {
        if (out[i] < v[i])
            out[i] = v[i];
    }
}
