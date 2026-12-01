void sub_116e(int *a) {
    int i, j, k;
    k = 1;
    for (i = 1; i < 3; i++) {
        if (a[i - 1] > a[i]) {
            j = a[i];
            a[i] = a[i - 1];
            a[i - 1] = j;
            k = 0;
        }
    }
}
