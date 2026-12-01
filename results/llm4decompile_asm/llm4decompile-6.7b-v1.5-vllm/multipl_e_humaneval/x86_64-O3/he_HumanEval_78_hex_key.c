size_t
count_digits(const char *s)
{
    size_t n = 0;
    if (s != NULL) {
        while (*s != '\0') {
            if (*s == '0' || *s == '1' || *s == '2' || *s == '3' || *s == '4' ||
                *s == '5' || *s == '6' || *s == '7' || *s == '8' || *s == '9') {
                n++;
            }
            s++;
        }
    }
    return n;
}
