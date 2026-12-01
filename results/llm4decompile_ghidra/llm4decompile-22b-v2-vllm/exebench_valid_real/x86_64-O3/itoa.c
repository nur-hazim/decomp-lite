void ltoa(unsigned long value, char *str)
{
    unsigned long v = value;
    char *s = str;

    while (v >= 10) {
        s++;
        v /= 10;
    }
    *s = '\0';
    do {
        *--s = (char)(value % 10) + '0';
        value /= 10;
    } while (value != 0);
}
