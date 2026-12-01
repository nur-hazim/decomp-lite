int sub_10f9(unsigned short *a, long b, short c, short d, int *e) {
    long i;
    for (i = 0; i < b; i++) {
        if (a[i] == c) {
            a[i] = d;
        }
    }
    return *e;
}
