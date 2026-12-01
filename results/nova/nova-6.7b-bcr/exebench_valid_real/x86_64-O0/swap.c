void func0(float *a, float *b) {
    if (*a < *b)
        return;
    float tmp = *b;
    *b = *a;
    *a = tmp;
}
