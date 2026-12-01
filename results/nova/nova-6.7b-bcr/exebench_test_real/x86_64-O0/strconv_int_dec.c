static char *func0(int n, char *s) {
    if (n == 0) {
        *s = '0';
        *(s + 1) = '\0';
    } else {
        int sign = 0;
        if (n < 0) {
            sign = 1;
            *s = '-';
            n = -n;
        }
        int i = 1, j = 1;
        while (n / i >= 10) {
            i *= 10;
            j++;
        }
        for (int k = j; i!= 0; i /= 10) {
            *(s + k) = n / i + '0';
            k++;
            n %= i;
        }
        *(s + j) = '\0';
    }
    return s;
}
