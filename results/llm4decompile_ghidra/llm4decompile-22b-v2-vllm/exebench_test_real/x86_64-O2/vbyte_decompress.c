int
FUN_00101100(char *ptr, char *end, int *val)
{
    int len = 0;
    int shift = 0;

    *val = 0;

    while (ptr < end && (*ptr & 0x80)) {
        *val += ((*ptr++ & 0x7f) << shift);
        shift += 7;
        len++;
    }

    if (ptr != end) {
        *val += ((*ptr & 0x7f) << shift);
        len++;
    }

    return len;
}
