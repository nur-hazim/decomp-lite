uchar sub_10f9(uchar *in, uchar *in_end, uchar *out) {
    uchar c;
    uchar shift = 0;
    *out = 0;
    while (in < in_end) {
        c = *in++;
        if (c & 0x80) {
            *out += (c & 0x7f) << (shift * 7);
            shift++;
        } else {
            *out += c << (shift * 7);
            return shift + 1;
        }
    }
    return 0;
}
