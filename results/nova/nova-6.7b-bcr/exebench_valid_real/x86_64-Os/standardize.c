void func0(int i, long long *a, long long *b, long long *c, long long *aa,
               long long *bb, long long *cc) {
    int j;
    for (j = 0; j < 3; j++) {
        if (i > j) {
            a[j] = aa[j];
            b[j] = bb[j];
            c[j] = cc[j];
        } else {
            a[j] = 0;
            b[j] = 1;
            c[j] = 1;
        }
    }
}
