int func0(char *s, unsigned long long v) {
    int l = 1;
    while (v >= 10) {
        l++;
        v /= 10;
    }
    if (s) {
        int pos = l;
        s += pos;
        *s = '\0';
        s--;
        while (v >= 10) {
            *s = '0' + (v % 10);
            v /= 10;
            s--;
        }
        *s = '0' + v;
    }
    return l;
}
