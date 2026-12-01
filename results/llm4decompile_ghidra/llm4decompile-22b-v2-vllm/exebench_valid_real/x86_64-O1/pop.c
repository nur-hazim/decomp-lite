int
FUN_0010112e(unsigned char *p, int *i)
{
    int c;

    if (*i >= 100) {
        return -1;
    }
    c = p[*i];
    *i = *i - 1;
    return c;
}
