uchar sub_10f9(char *s, int *i) {
    int j;
    uchar c;
    j = *i;
    if ((s[j] & 0x80) == 0) {
        c = s[j];
        j++;
    } else if ((s[j] & 0xe0) == 0xc0) {
        c = ((s[j] & 0x1f) << 6) + (s[j + 1] & 0x3f);
        j += 2;
    } else if ((s[j] & 0xf0) == 0xe0) {
        c = ((s[j] & 0x0f) << 12) + ((s[j + 1] & 0x3f) << 6) + (s[j + 2] & 0x3f);
        j += 3;
    } else if ((s[j] & 0xf8) == 0xf0) {
        c = ((s[j] & 0x07) << 18) + ((s[j + 1] & 0x3f) << 12) + ((s[j + 2] & 0x3f) << 6) + (s[j + 3] & 0x3f);
        j += 4;
    } else if ((s[j] & 0xfc) == 0xf8) {
        c = ((s[j] & 0x03) << 24) + ((s[j + 1] & 0x3f) << 18) + ((s[j + 2] & 0x3f) << 12) + ((s[j + 3] & 0x3f) << 6) + (s[j + 4] & 0x3f);
        j += 5;
    } else if ((s[j] & 0xfe) == 0xfc) {
        c = ((s[j] & 0x01) << 26) + ((s[j + 1] & 0x3f) << 20) + ((s[j + 2] & 0x3f) << 14) + ((s[j + 3] & 0x3f) << 8) + ((s[j + 4] & 0x3f) << 2) + ((s[j + 5] & 0x3f) >> 4);
        j += 6;
    } else {
        c = 0x3f;
        j++;
    }
    *i = j;
    return c;
}
