void sub_116e(float *a, float *b) {
    if (*a > *b) {
        float tmp = *b;
        *b = *a;
        *a = tmp;
    }
}
