static int func0(const char *s, int len, int *num)
{
    int ret = 0;
    int i;

    for (i = 0; i < len; i++) {
        int c = s[i];
        int n;

        if (c >= '0' && c <= '9')
            n = c - '0';
        else if (c >= 'A' && c <= 'F')
            n = c - 'A' + 10;
        else if (c >= 'a' && c <= 'f')
            n = c - 'a' + 10;
        else
            n = 0;

        ret *= 16;
        ret += n;
    }

    if (num)
        *num = ret;

    return ret;
}
