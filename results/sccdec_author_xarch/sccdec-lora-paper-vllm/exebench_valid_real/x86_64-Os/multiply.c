 void sub_112c(int a1, int a2, int *a3) {
    int v3;
    double v4;
    v3 = a1 * a2;
    a3[0] = v3 & 0x7FFFFFFF;
    v4 = (double) a1 * (double) a2;
    if (v3 & 0x800000000) {
        v4 -= 0.5;
    } else {
        v4 += 0.5;
    }
    a3[1] = (int) (v4 * 65536.0);
}
