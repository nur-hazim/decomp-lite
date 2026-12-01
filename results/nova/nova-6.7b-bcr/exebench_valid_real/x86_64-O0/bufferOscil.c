float func0(float *p, float x, float v[], int n) {
    float y;

    while (*p < x)
        *p -= n;
    while (*p > x)
        *p += n;
    y = *(float *)((char *)v + ((int)(*p) % n) * sizeof(float));
    *p += x;
    return y;
}
