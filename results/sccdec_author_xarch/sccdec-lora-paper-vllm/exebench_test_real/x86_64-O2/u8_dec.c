uchar sub_1160(char *s, int *i) {
    if ((s[--(*i) & 0xFF] & 0xC0) == 0x80) {
        if ((s[--(*i) & 0xFF] & 0xC0) == 0x80) {
            if ((s[--(*i) & 0xFF] & 0xC0) == 0x80) {
                if ((s[--(*i) & 0xFF] & 0xC0) == 0x80) {
                    return *i;
                } else {
                    (*i)++;
                }
            } else {
                (*i)++;
            }
        } else {
            (*i)++;
        }
    }
    return *i;
}
