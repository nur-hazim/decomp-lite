uchar sub_10f9(double x, uchar *h, uchar *m, uchar *s) {
    int i = (int)(x * 3600.0);
    *h = i / 3600;
    i %= 3600;
    *m = i / 60;
    *s = i % 60;
    return 0;
}
