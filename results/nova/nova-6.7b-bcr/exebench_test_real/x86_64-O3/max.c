int func0(int a, int b, int c, int *p) {
    int ret;
    if (a > b) {
        ret = a;
        *p = 0;
    } else {
        ret = b;
        *p = 1;
    }
    return ret;
}
