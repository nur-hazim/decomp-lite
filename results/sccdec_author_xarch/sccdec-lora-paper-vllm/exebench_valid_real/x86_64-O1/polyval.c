 float sub_10f9(float *x, float a1) {
    int i;
    float ret = 0.0f;
    for (i = 7; i >= 0; i--)
        ret = ret * a1 + x[i];
    return ret;
}
