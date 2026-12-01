BigN func0(long long x) {
    BigN ret;
    char tmp[128];
    int i, j;

    for (i = 0; x > p[i + 1]; i++)
        ;
    if (x & 1)
        x = x / 2 + 1;
    else
        x /= 2;
    for (j = 0; x > 0; x /= 2, j++)
        tmp[j] = x % 2 + '0';
    tmp[j] = 0;
    ret.len = j;
    ret.s = (char *)malloc(sizeof(char) * (ret.len + 1));
    for (i = 0; i < ret.len; i++)
        ret.s[i] = tmp[ret.len - i - 1];
    ret.s[ret.len] = 0;
    return ret;
}
