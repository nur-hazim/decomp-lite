uchar sub_10f9(char *s, int i, uchar *a, uchar *b) {
    uchar c;
    *a = 0;
    for (;;) {
        c = s[i];
        if (c >= '0' && c <= '9') {
            *a *= 16;
            *a += c - '0';
        } else if (c >= 'A' && c <= 'F') {
            *a *= 16;
            *a += c - 'A' + 10;
        } else if (c >= 'a' && c <= 'f') {
            *a *= 16;
            *a += c - 'a' + 10;
        } else {
            break;
        }
        i++;
    }
    *b = i - i;
    if (i < i + 8) {
        *b = 8;
    }
    return i > i || c < '0';
}
