int
decode_digits(const char *s, int *result)
{
    const char *start = s;
    int val = 0;

    while (*s && *s >= '0' && *s <= '9')
        val = val * 10 + (*s++ - '0');

    *result = val;
    return s - start;
}
