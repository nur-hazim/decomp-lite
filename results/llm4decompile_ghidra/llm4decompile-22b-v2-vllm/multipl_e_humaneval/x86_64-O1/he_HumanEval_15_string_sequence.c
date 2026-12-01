char *
long_to_string(long l)
{
    long i, j, k, n, num_digits;
    char *str, *s, *tmp;
    char digits[32];

    if (l < 0L) {
        str = (char *) malloc(1);
        if (str != NULL) {
            *str = '\0';
        }
        return (str);
    }

    num_digits = 0L;
    for (i = 0L; i <= l; i++) {
        n = i;
        while (n > 0L) {
            n /= 10L;
            num_digits++;
        }
    }

    str = (char *) malloc(num_digits + 1);
    if (str == NULL) {
        return (NULL);
    }

    s = str;
    for (i = 0L; i <= l; i++) {
        n = i;
        j = 0;
        while (n > 0L) {
            digits[j] = (char) ((n % 10L) + '0');
            n /= 10L;
            j++;
        }
        for (k = j - 1; k >= 0; k--) {
            *s++ = digits[k];
        }
        if (i < l) {
            *s++ = ' ';
        }
    }
    *s = '\0';

    return (str);
}
