uchar sub_112c(uchar *buf, int *pos) {
    if (*pos < 0 || *pos >= 100)
        return 0xFF;
    return buf[(*pos)--];
}
