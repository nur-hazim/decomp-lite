void func0(unsigned char *buf, int len, int max, int *start, int *end,
             int *nstart, int *nend) {
    int i, j, k;

    *nstart = 0;
    *nend = 0;

    for (i = 0; i < max; i++) {
        for (j = i; j < len; j++) {
            if (buf[j] == 0xcb && buf[j + 1] == 0xbe) {
                for (k = j; k < len; k++) {
                    if (buf[k] == 0xcb && buf[k + 1] == 0xbc) {
                        *nstart = j;
                        *nend = k;
                        break;
                    }
                }
                break;
            }
        }
        if (j < len)
            break;
    }

    if (i < max) {
        for (j = i; j < len; j++) {
            if (buf[j] == 0xcb && buf[j + 1] == 0xbe) {
                for (k = j; k < len; k++) {
                    if (buf[k] == 0xcb && buf[k + 1] == 0xbc) {
                        *start = j;
                        *end = k;
                        break;
                    }
                }
                break;
            }
        }
    }
}
