uchar sub_10f9(uchar a, uchar b, uchar *c) {
    *c = (a & b) | (~b & (a ^ 0xff));
    return 0;
}
