static struct bstr func0(struct bstr str)
{
    if (str.len <= str.start)
        return bstr0(str.start);

    int len = (str.len + str.start) / 2;
    if (len % 2)
        len++;

    char buf[128];
    char *p = buf;
    for (int n = 0; n < len; n++)
        *p++ = (str.len & 1)? '0' : '1';
    *p = 0;

    struct bstr r = {sizeof(buf), 0, -1, -1, -1, -1, -1, -1, buf};
    return r;
}
