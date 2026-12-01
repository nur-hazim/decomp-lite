 void sub_116e (int32 *x, int32 *y, int32 *z) {
    int32 t;
    t = x[0] - y[0];
    z[0] = t & 0x7fffffff;
    t = x[1] - y[1] - (t >> 31);
    z[1] = t & 0x7fffffff;
}
