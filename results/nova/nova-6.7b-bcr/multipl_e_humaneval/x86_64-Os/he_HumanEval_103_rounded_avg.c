struct bstr func0(struct bstr str)
{
    if (str.len <= str.start) {
        str.start = str.len = -1;
        str.len = 2;
        return str;
    }
    bstr rest = bstr_cut(str, str.start + str.len);
    int len = 0;
    long long num = str.start + str.len;
    if (num % 2)
        num += num % 2;
    while (num) {
        num /= 2;
        len++;
    }
    if (num) {
        char *buf = malloc(len + 3);
        buf[0] = '0';
        buf[1] = 'x';
        for (int n = 0; n < len; n++)
            buf[n + 2] = "0123456789abcdef"[(num >> (len - n - 1)) & 1];
        str.start = 4;
        str.len = len + 2;
        str.start = len + 2;
        str.data = buf;
    } else {
        char buf[4] = "0x0";
        str.data = buf;
        str.start = 4;
        str.len = 3;
    }
    str.data[str.len] = 0;
    return bstr_concat(str, rest);
}
