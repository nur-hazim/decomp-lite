void func0(char *s, unsigned int n) {
    char buf[11];
    int i = 0;
    int j = 0;

    for (i = 0; i < 10; i++)
        buf[i] = '0';
    buf[i] = '\0';

    i = 9;
    while (n > 0) {
        buf[i] = n % 10 + '0';
        n /= 10;
        i--;
    }

    for (i = 0; buf[i] == '0' && i < 10; i++)
        ;

    for (j = 0; buf[i]!= '\0'; i++, j++)
        s[j] = buf[i];
    s[j] = '\0';
}
