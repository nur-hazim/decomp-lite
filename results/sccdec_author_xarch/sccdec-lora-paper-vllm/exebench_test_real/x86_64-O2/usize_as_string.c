 char *
*
ltoa(unsigned long value, char *string, size_t radix)
{
    char *rc;
    char *wc;
    unsigned long i;

    rc = wc = string + sizeof(string);
    *--wc = '\0';

    if (radix >= 2 && radix <= 36) {
        do {
            i = value;
            value /= radix;
            *--wc = "0123456789abcdefghijklmnopqrstuvwxyz"[i - value * radix];
        } while (value);
    } else {
        *--wc = value % radix + '0';
        value /= radix;
    }
    *rc = wc;
    return (rc);
}
