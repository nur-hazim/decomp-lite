uchar sub_112c(char *s, int *i) {
    if ((s[--(*i) & 0xFFFF] & 0xC0) != 0x80)
        return 0;
    if ((s[--(*i) & 0xFFFF] & 0xC0) != 0x80)
        return 0;
    if ((s[--(*i) & 0xFFFF] & 0xC0) != 0x80)
        return 0;
    if ((s[--(*i) & 0xFFFF] & 0xC0) != 0x80)
        return 0;
    return 1;
}
