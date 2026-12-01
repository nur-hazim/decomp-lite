uchar sub_1160(char *s, int *i) {
    if ((s[--(*i) & 0xFF] & 0xC0) == 0x80) {
        if ((s[--(*i) & 0xFF] & 0xC0) == 0x80) {
            if ((s[--(*i) & 0xFF] & 0xC0) == 0x80) {
                if ((s[--(*i) & 0xFF] & 0xC0) == 0x80) {
                    return *i;
                }
                *i -= 3;
            }
            *i -= 2;
        }
        *i -= 1;
    }
    return *i;
}
