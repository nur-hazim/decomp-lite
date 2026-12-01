int sub_10f9(struct sub_10f9_t x)
{
    size_t i, j, k, l;
    char b1, b2, b3, b4;
    char *s;

    if (x.i == 0)
        return 0;

    b1 = 1;
    for (i = 0; i < x.i; i++) {
        s = x.s[i];
        if (s == NULL) {
            b1 = 0;
            break;
        }
        b2 = 0;
        for (j = 0; s[j] != 0; j++) {
            if (s[j] >= 'A' && s[j] <= 'Z')
                b1 = 0;
            else if (s[j] >= 'a' && s[j] <= 'z')
                b2 = 1;
        }
        if (!b1 && !b2) {
            b1 = 0;
            break;
        }
    }
    if (b1)
        return 1;

    b3 = 1;
    for (k = 0; k < x.i; k++) {
        s = x.s[k];
        if (s == NULL) {
            b3 = 0;
            break;
        }
        b4 = 0;
        for (l = 0; s[l] != 0; l++) {
            if (s[l] >= 'a' && s[l] <= 'z')
                b3 = 0;
            else if (s[l] >= 'A' && s[l] <= 'Z')
                b4 = 1;
        }
        if (!b3 && !b4) {
            b3 = 0;
            break;
        }
    }
    if (b3)
        return 1;

    return 0;
}
