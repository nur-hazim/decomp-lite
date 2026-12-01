 void sub_10f9(int a0, float *a1) {
    float s0;
    float s1;
    float s2;
    float s3;
    float s4;
    int s5;
    s0 = 0.5f;
    s5 = a0 >> 1;
    if (s5 == 2) {
        s1 = s0 * 0.7071067811865475244008443621048490f;
        s2 = s0 * 0.7071067811865475244008443621048490f;
        s3 = s2 * a1[3] - s1 * a1[1];
        a1[3] = s2 * a1[3] + s1 * a1[1];
        a1[1] = s3;
    }
    a1[s5] *= s0;
}
