 void sub_10f9(int *arg0, int arg1, int *arg2) {
    int i;
    *arg0 = 0;
    for (i = 0; i < arg1; i++) {
        *arg0 += arg2[i];
    }
}
