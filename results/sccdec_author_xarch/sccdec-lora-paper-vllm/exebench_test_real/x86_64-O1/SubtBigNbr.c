 void sub_112e(int *a, int *b, int *c) {
    int t1 = a[0] - b[0];
    c[0] = t1 & 0x7fffffff;
    t1 = (t1 >> 31) + a[1] - b[1];
    c[1] = t1 & 0x7fffffff;
}
