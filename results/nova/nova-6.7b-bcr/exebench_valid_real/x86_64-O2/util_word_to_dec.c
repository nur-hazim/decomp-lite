void func0(char *s, unsigned int n) {
    char buf[10];
    int i = 0;
    int j = 0;

    buf[9] = '\0';
    while (n > 0) {
        buf[i++] = n % 10 + '0';
        n /= 10;
    }
    while (buf[j] == '0')
        j++;
    while (buf[j]!= '\0')
        *s++ = buf[j++];
    *s = '\0';
}
