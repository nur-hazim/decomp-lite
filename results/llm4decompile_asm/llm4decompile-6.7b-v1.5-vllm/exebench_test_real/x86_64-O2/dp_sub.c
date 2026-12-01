void sub_1160(byte *arg0, byte *arg1, int arg2) {
    int i, j;
    for (i = 0; i < arg2 - 1; i++) {
        for (j = i; j >= 0; j--) {
            if (arg0[j] < arg0[i + 1]) {
                if (arg1[j] < arg1[i + 1]) {
                    arg1[j] = arg1[i + 1] + 1;
                }
            }
        }
    }
}
