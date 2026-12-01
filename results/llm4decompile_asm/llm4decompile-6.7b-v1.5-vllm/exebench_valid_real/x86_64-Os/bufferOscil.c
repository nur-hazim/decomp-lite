float sub_10f9(float *arg1, float *arg2, int arg3) {
    float result;

    if (*arg1 > (float)arg3) {
        *arg1 -= (float)arg3;
        result = arg2[(int)*arg1];
    } else {
        if (*arg1 < 0.0f) {
            *arg1 += (float)arg3;
            result = arg2[(int)*arg1];
        } else {
            result = arg2[(int)*arg1];
            *arg1 += (float)arg3;
        }
    }

    return result;
}
