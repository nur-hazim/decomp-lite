int
pack_set(char *buf, unsigned long set)
{
    int i, j;
    static const char *set_chars = "abcdefghijklmnopqrstuvwxyzABCDEF";

    for (i = 0, j = 0; set_chars[i]; i++)
        if (set & (1 << i))
            buf[j++] = set_chars[i];

    if (!j)
        buf[j++] = '0';

    buf[j++] = '\0';

    return j;
}
