int
FUN_001010f9(char *p, char *end, int *val)
{
    int i;
    *val = 0;
    for (i = 0; (p + i < end) && ((*(p + i) & 0x80) != 0); i++)
        *val += ((*(p + i) & 0x7f) << (i * 7));
    if (p + i == end)
        return 0;
    *val += ((*(p + i) & 0x7f) << (i * 7));
    return i + 1;
}
