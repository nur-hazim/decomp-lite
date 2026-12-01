uchar sub_1160(char *src, int len, uchar *ok) {
    uchar ret = 0;
    int i;
    for (i = 0; i < len; i++) {
        char c = src[i];
        if (c >= '0' && c <= '9') {
            ret = (ret << 4) + (c - '0');
        } else {
            c &= ~0x11;
            if (c >= 'A' && c <= 'F') {
                ret = (ret << 4) + (c - 'A' + 10);
            } else {
                if (ok != NULL) {
                    *ok = 0;
                }
                return 0;
            }
        }
    }
    if (ok != NULL) {
        *ok = 1;
    }
    return ret;
}
