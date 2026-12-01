 void sub_10f9 (float *p, float a) {
    float b;
    b = p[0] * a + p[1] * p[3];
    p[3] = p[2] * p[3] - p[1] * p[4];
    p[4] = p[2];
    p[2] = b;
}
