char *func0(long long n) {
    char *s;
    char *p;
    long long i, j, k, l;

    if (n < 0)
        s = malloc(1);
    else
        s = NULL;
    for (i = 0; i <= n; i++) {
        if (i == 0)
            k = n;
        else {
            k = i;
            while (k > 0) {
                k /= 10;
                j++;
            }
        }
        if (s == NULL) {
            s = (char *)malloc(j + 1);
            if (s == NULL)
                return NULL;
        }
        p = s;
        for (j = 0; j < n; j++)
            *p++ ='';
        *p++ = '\0';
        p = s + j - 1;
        k = i;
        while (k > 0) {
            *p-- = k % 10 + '0';
            k /= 10;
        }
    }
    return s;
}
