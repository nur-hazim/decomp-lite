int dtoa(double f, char *a)
{
    int e = 0, i = 0, m = 0, n = 0;
    int64_t u = f;
    double d = f - u;

    if (f < 0) {
        a[i++] = '-';
        u = -u;
    }

    do {
        int c = u % 1000000000;
        u /= 1000000000;
        if (u || c || m) {
            a[i++] = '0' + c;
            m = 1;
        }
        n++;
    } while (u || m);

    if (!n)
        a[i++] = '0';

    if (d) {
        a[i++] = '.';
        do {
            d *= 10;
            a[i++] = '0' + (int)d;
            d -= (int)d;
            e++;
        } while (e < 9);
    }

    a[i] = '\0';

    while (i > 0 && a[i - 1] == '0')
        i--;

    return i;
}
