float sub_10f9(float *arg1, float *arg2, int arg3, float arg4) {

    float acc = *arg1;
    float acc2;

    if (acc > arg3) {
        acc -= arg3;
    }
    if (acc < 0) {
        acc += arg3;
    }
    *arg1 = acc;
    acc2 = arg2[((int) acc)];
    *arg1 += arg4;
    return acc2;
}
