void func0(char *str, int n, int key, int mode) {
    int i, j, k, l, m, o, p;
    for (i = 0; i < mode; i++) {
        j = n % 26;
        k = n % 10;
        l = (str[i] - 'A');
        m = (str[i] - 'a');
        if (l >= 0 && l <= 25) {
            o = (l + j) % 26;
            if (n % 2 == 0) {
                p = o + 'A';
            } else {
                p = o + 'a';
            }
        } else if (m >= 0 && m <= 25) {
            o = (m + k) % 10;
            if (n % 2 == 0) {
                p = o + 'A';
            } else {
                p = o + 'a';
            }
        } else if (m >= 0 && m <= 9) {
            o = (m + k) % 10;
            p = o + '0';
        }
        str[i] = p;
    }
}
