 void sub_10f9(int a0, float *a1) {
    float s0;
    float s1;
    float s2;
    float s3;
    int s4;
    s0 = 0.5f;
    s4 = a0 >> 1;
    if (s4 == 2) {
        s1 = s0 * 0.707106781186547524f;
        s2 = s0 * 0.707106781186547524f;
        s3 = a1[1] * s2 - a1[3] * s1;
        a1[1] = a1[1] * s1 + a1[3] * s2;
        a1[3] = s3;
    }
    a1[s4] *= s0;
}
