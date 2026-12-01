uchar sub_112e(char *s, int *i) {
    if ((s[--(*i) & 0xff] & 0xc0) == 0x80) {
        if ((s[--(*i) & 0xff] & 0xc0) == 0x80) {
            if ((s[--(*i) & 0xff] & 0xc0) == 0x80) {
                if ((s[--(*i) & 0xff] & 0xc0) == 0x80) {
                    return *i;
                }
                (*i)--;
            }
            (*i)--;
        }
        (*i)--;
    }
    return *i;
}
