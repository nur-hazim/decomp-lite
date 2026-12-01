int sub_10f9(double x, int *i0, int *i1, int *i2) {
    int ix;
    ix = (int)(x * 65536.0);
    *i0 = ix / (65536 * 10);
    ix -= *i0 * 65536 * 10;
    *i1 = ix / 10;
    ix -= *i1 * 10;
    *i2 = ix;
    return 0;
}
