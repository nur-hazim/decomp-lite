 void sub_112e(int *arg0, int *arg1, int *arg2, int arg3) {
    int i;
    for (i = 0; i < 3; i++) {
        arg0[i] = arg1[i] * arg2[0];
        arg0[i] += arg1[i + 3] * arg2[1];
        arg0[i] += arg1[i + 6] * arg2[2];
        if (arg3 > 0) {
            arg0[i] %= arg3;
            if (arg0[i] < 0) {
                arg0[i] += arg3;
            }
        }
    }
}
