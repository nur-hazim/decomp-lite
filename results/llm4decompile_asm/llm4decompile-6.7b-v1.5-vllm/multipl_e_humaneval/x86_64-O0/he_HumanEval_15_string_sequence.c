char *sub_1139(long a0)
{
    char *s;
    long i;
    long j;
    long k;
    long l;
    long m;
    long n;
    long o;
    char *p;
    char *q;
    char r[50];
    if (a0 < 0) {
        s = malloc(1);
        if (s != NULL) {
            s[0] = '\0';
            return s;
        }
    }
    i = 0;
    j = 0;
    while (j <= a0) {
        if (j == 0) {
            i++;
        } else {
            k = j;
            while (k > 0) {
                i++;
                k /= 10;
            }
        }
        if (j < a0) {
            i++;
        }
        j++;
    }
    s = malloc(i + 1);
    if (s == NULL) {
        return NULL;
    }
    p = s;
    o = 0;
    while (o <= a0) {
        if (o == 0) {
            *p++ = '0';
        } else {
            n = 0;
            l = o;
            while (l > 0) {
                r[n++] = (char)((l % 10) + 48);
                l /= 10;
            }
            m = n - 1;
            while (m >= 0) {
                *p++ = r[m];
                m--;
            }
        }
        if (o < a0) {
            *p++ = ' ';
        }
        o++;
    }
    *p = '\0';
    return s;
}
