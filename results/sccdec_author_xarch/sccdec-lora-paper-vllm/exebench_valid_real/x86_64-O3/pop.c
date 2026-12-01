uchar sub_1160(uchar *buf, int *pos) {
    if (*pos < 0 || *pos >= 100)
        return -1;
    return buf[(*pos)--];
}
