uchar sub_10f9(double a1, uchar *a2, uchar *a3, uchar *a4) {
    int v4 = (int) (a1 * 1000.0);
    uchar v5 = (uchar) (v4 / 60);
    v4 -= v5 * 60;
    uchar v6 = (uchar) (v4 / 15);
    v4 -= v6 * 15;
    *a2 = v5;
    *a3 = v6;
    *a4 = v4;
    return 0;
}
