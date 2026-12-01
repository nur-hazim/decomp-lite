uchar sub_112e(char *src, int len, uchar *err) {
    uchar ret = 0;
    int i;
    for (i = 0; i < len; i++) {
        uchar c = src[i];
        if (c >= '0' && c <= '9') {
            ret = (ret << 4) + (c - '0');
        } else if (c >= 'A' && c <= 'F') {
            ret = (ret << 4) + (c - 'A' + 10);
        } else {
            if (err != NULL) {
                *err = 1;
            }
            return 0;
        }
    }
    return ret;
}
