char *
parse_int(char *s, int *i)
{
    if (*s == '-') {
        *i = -1;
        s++;
    } else {
        *i = 1;
    }
    return s;
}
