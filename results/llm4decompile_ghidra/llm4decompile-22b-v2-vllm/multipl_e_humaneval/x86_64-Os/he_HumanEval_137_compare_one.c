struct Range
FUN_001011b9(struct Range r1, struct Range r2)
{
    struct Range res;
    double d1, d2;

    if (r1.min == 2)
        d1 = (double) r1.imin;
    else if (r1.min == 3)
        d1 = r1.fmin;
    else if (r1.min == 4 && r1.smin) {
        size_t i, len = strlen(r1.smin);
        char *tmp = malloc(len + 1);

        if (tmp) {
            memcpy(tmp, r1.smin, len + 1);
            for (i = 0; i != len; i++)
                if (tmp[i] == ',')
                    tmp[i] = '.';
            d1 = strtod(tmp, NULL);
            free(tmp);
        } else
            d1 = 0;
    } else
        d1 = 0;

    if (r2.min == 2)
        d2 = (double) r2.imin;
    else if (r2.min == 3)
        d2 = r2.fmin;
    else if (r2.min == 4 && r2.smin) {
        size_t i, len = strlen(r2.smin);
        char *tmp = malloc(len + 1);

        if (tmp) {
            memcpy(tmp, r2.smin, len + 1);
            for (i = 0; i != len; i++)
                if (tmp[i] == ',')
                    tmp[i] = '.';
            d2 = strtod(tmp, NULL);
            free(tmp);
        } else
            d2 = 0;
    } else
        d2 = 0;

    if (d1 > d2)
        return r1;
    else if (d1 < d2)
        return r2;
    else {
        size_t i;

        for (i = 0; i != sizeof(res); i++)
            ((char *) &res)[i] = 0;
        return res;
    }
}
