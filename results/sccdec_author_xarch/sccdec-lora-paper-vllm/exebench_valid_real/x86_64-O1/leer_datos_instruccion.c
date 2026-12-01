uchar sub_10f9(uchar a, uchar b, uchar *c, uchar *d, uchar *e) {
    *e = (a & 0x04) >> 2;
    *c = (a & 0x08) >> 3;
    *d = (a & 0x03) << 8 + b;
}
