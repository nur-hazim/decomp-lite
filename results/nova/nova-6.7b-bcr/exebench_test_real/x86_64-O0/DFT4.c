void func0(float *a, float *b) {
    float a1 = a[0] + a[1];
    float a2 = a[0] - a[1];
    float a3 = a[2] + a[3];
    float a4 = a[2] - a[3];
    a[0] = a1 + a3;
    a[1] = a1 - a3;
    a[2] = a2 + a4;
    a[3] = a2 - a4;
}
