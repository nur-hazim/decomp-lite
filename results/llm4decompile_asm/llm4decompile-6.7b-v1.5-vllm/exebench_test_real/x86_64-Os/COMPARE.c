void sub_10f9(int *arg0, int *arg1, int arg2, int *arg3) {
    int i;
    *arg1 = *arg3;
    *arg0 = *arg3;
    for (i = 0; i < arg2; i++) {
        if (arg3[i] > *arg1) {
            *arg1 = arg3[i];
        }
        if (arg3[i] < *arg0) {
            *arg0 = arg3[i];
        }
    }
}
