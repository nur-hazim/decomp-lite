void sub_1160(byte *arg0, int *arg1) {
    int i, j;
    *arg1 = 0;
    for (i = 0; i < 5; i++) {
        for (j = 0; j < i; j++) {
            if (arg0[i + 1] == arg0[j + 1]) {
                break;
            }
        }
        if (j == i) {
            (*arg1)++;
        }
    }
}
