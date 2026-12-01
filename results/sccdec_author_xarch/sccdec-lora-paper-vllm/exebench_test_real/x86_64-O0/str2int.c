uchar sub_10f9(char *s, uchar *a) {
    int i = 0;
    *a = 0;
    while (s[i]) {
        if (s[i] <= '9' && s[i] >= '0') {
            *a *= 10;
            *a += s[i++] - '0';
        } else {
            return 1;
        }
    }
    return 0;
}
