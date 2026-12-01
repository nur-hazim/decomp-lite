 void sub_10f9(float *arg0, int *arg1, float *arg2, int arg3) {
    float tmp0;
    int tmp1;
    int tmp2;

    tmp0 = 1.0f;
    tmp1 = -1;
    tmp2 = 0;
    while (tmp2 < arg3) {
        if (arg2[tmp2] > tmp0) {
            tmp0 = arg2[tmp2];
            tmp1 = tmp2;
        }
        tmp2++;
    }
    if (arg0 != 0) {
        *arg0 = tmp0;
    }
    if (arg1 != 0) {
        *arg1 = tmp1;
    }
}
