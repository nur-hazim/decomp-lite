bool
FUN_00101119(char *l, char *r)
{
    char al[256];
    char ar[256];
    int i;
    size_t lp;
    size_t rp;

    if (l == NULL || r == NULL) {
        return l == r;
    }

    for (i = 0; i < 256; i++) {
        al[i] = 0;
        ar[i] = 0;
    }

    lp = 0;
    while (l[lp] != 0) {
        al[(unsigned char)l[lp]] = 1;
        lp += 1;
    }

    rp = 0;
    while (r[rp] != 0) {
        ar[(unsigned char)r[rp]] = 1;
        rp += 1;
    }

    for (i = 0; i < 256; i++) {
        if (al[i] != ar[i]) {
            return false;
        }
    }

    return true;
}
