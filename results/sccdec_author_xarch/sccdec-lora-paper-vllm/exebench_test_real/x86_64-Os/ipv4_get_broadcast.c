uchar sub_10f9(uchar arg1, uchar arg2, uchar *r) {
    uchar v0 = arg1 & arg2;
    uchar v1 = arg2 ^ 0xff;
    uchar v2 = v0 | v1;
    *r = v2;
    return 0;
}
