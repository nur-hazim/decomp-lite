void sub_116e(int *arg0, int *arg1, int arg2) {
    int i, j;
    for (i = 1; i < arg2; i++) {
        for (j = i - 1; j >= 0; j--) {
            if (arg0[j] < arg0[i] && arg1[j] + 1 >= arg1[i]) {
                arg1[i] = arg1[j] + 1;
            }
        }
    }
}
