int sub_10f9(unsigned short *a, long b, unsigned short c, unsigned short d, int *e) {
    for (long i = 0; i < b; i++) {
        if (a[i] == c) {
            a[i] = d;
        } else {
            return *e;
        }
    }
    return 0;
}
