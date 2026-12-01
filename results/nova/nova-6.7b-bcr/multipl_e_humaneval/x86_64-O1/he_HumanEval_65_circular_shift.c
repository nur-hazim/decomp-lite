char *func0(long long int n, long long int k) {
    char *s = (char *)malloc(sizeof(char) * (k + 1));
    int i = 0;
    while (n > 0) {
        s[i++] = n % 10 + '0';
        n /= 10;
    }
    s[i] = '\0';
    int l = strlen(s);
    int j = 0;
    while (j < l) {
        char t = s[j];
        s[j] = s[l - j - 1];
        s[l - j - 1] = t;
        j++;
    }
    char *s1 = (char *)malloc(sizeof(char) * (k + 1));
    int m = 0;
    while (m < l) {
        s1[m] = s[m];
        m++;
    }
    while (m < k) {
        s1[m] = s[l - m - 1];
        m++;
    }
    s1[m] = '\0';
    return s1;
}
