void sub_112e(float *a, float *b) {
    float t;
    if (*a > *b) {
        t = *a;
        *a = *b;
        *b = t;
    }
}
