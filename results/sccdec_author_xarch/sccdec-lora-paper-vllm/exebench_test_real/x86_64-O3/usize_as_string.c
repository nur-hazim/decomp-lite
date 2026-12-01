 char *
*
ltoa(unsigned long value, char *string, size_t radix)
{
    char *rc;
    char *wc;
    unsigned long i;

    rc = wc = string + sizeof(long) * 8 / 4;
    *wc = '\0';
    do {
        i = value;
        value /= radix;
        *--wc = "0123456789abcdefghijklmnopqrstuvwxyz"[i % radix];
    } while (i >= radix);
    *rc = '\0';
    *string = '\0';
    strcpy(string, wc);
    return (rc);
}
