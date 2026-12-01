uchar sub_10f9(uchar a, uchar b, uchar *c, uchar *d, uchar *e) {
    *e = (a & 0x04) >> 2;
    *c = (a & 0x03) << 8;
    *d = *c + b;
    return a;
}
