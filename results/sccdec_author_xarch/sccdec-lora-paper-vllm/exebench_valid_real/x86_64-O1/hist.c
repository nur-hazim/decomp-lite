 void sub_10f9(int *arg0, int *arg1, int arg2) {
    int i;
    int j;
    int k;
    for (i = 0; i < 512; i++) {
        k = (arg1[i] >> arg2) & 3;
        for (j = 0; j < 4; j++) {
            arg0[i * 4 + k * 512 + j + 1]++;
        }
    }
}
