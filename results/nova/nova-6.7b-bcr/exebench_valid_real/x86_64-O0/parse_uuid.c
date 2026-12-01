int func0(char *s, int *a) {
    int i, j;
    char c;

    for (i = 0; i < 4; i++)
        a[i] = 0;

    for (i = 0; (c = *s++)!= '\0'; i++) {
        if (c >= '0' && c <= '9')
            j = c - '0';
        else if (c >= 'a' && c <= 'f')
            j = c - 'a' + 10;
        else if (c >= 'A' && c <= 'F')
            j = c - 'A' + 10;
        else
            return 0;
        if (i < 32)
            a[i / 8] = a[i / 8] << 4;
        a[i / 8] += j;
    }
    if (i == 32)
        return 1;
    return 0;
}
