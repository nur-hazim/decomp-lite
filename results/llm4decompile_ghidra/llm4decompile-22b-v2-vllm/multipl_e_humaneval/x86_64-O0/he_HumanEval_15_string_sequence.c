char *
long_to_string(long l)
{
    char *s, *p;
    long i, j;
    int k;

    if (l < 0L) {
        if ((s = (char *) malloc(1)) == NULL)
            return NULL;
        *s = '\0';
        return s;
    }
    for (i = 0L, j = 0L; i <= l; i++) {
        if (i == 0L)
            j++;
        else
            for (k = i; k > 0; k /= 10)
                j++;
        if (i < l)
            j++;
    }
    if ((s = (char *) malloc(j + 1)) == NULL)
        return NULL;
    p = s;
    for (i = 0L; i <= l; i++) {
        if (i == 0L)
            *p++ = '0';
        else {
            char buf[32];
            int k;
            for (j = i, k = 0; j > 0; j /= 10)
                buf[k++] = '0' + (j % 10);
            while (--k >= 0)
                *p++ = buf[k];
        }
        if (i < l)
            *p++ = ' ';
    }
    *p = '\0';
    return s;
}
