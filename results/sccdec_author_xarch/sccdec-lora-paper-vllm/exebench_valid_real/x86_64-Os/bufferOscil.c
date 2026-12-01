 float sub_10f9(float *f, float *a, int i, float b) {
    if (*f > (float)i) {
        *f -= (float)i;
    } else {
        if (*f < 0.0f) {
            *f += (float)i;
        }
        *f += b;
        return a[(int)*f];
    }
    return 0.0f;
}
