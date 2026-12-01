 void sub_1120(float t, float b, float c, float d, float *out1, float *out2, float *out3) {
    if (d == 0) {
        if (out1) *out1 = b;
        if (out2) *out2 = b;
        if (out3) *out3 = b;
        return;
    }
    float s = d / 4;
    if (c < 0)
        s = -s;
    float postFix = (t == 1) ? s : s * pow(2, 10 * (t - 1));
    float out[3];
    out[0] = b;
    out[1] = b + c;
    out[2] = b + c + postFix;
    for (int i = 0; i < 3; i++) {
        if (out[i] < 0)
            out[i] += 2 * b;
        if (out[i] > 2 * b)
            out[i] -= 2 * b;
    }
    if (out1) *out1 = out[0];
    if (out2) *out2 = out[1];
    if (out3) *out3 = out[2];
}
