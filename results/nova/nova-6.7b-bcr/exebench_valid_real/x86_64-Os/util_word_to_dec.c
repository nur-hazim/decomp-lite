void func0(char *out, unsigned int n) {
    char buf[10];
    char *tail = buf + sizeof(buf);
    char zero = '0';
    int i;

    *--tail = '\0';
    if (n == 0)
        *--tail = zero;
    while (n) {
        *--tail = n % 10 + zero;
        n /= 10;
    }
    for (i = 0; *++tail; i++)
        out[i] = *tail;
    out[i] = '\0';
}
