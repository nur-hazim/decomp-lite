int func0(int (*callback)(char *, int), char *buf, int len) {
    int ret;
    if ((ret = callback(buf, len))!= -1 && ret!= len) {
        ret = -1;
    }
    return ret;
}
