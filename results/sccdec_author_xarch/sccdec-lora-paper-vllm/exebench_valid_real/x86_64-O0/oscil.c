 unsigned short sub_116e(float arg0, unsigned short *arg1, float *arg2) {
    int i;
    i = (int)*arg2;
    *arg2 += arg0;
    if (*arg2 >= 1000.0f)
        *arg2 -= 1000.0f;
    return arg1[i];
}
