void func0(long int jd, int *y, int *m, int *d) {
    long int jul;
    long int quad;
    long int wday;
    long int day;
    long int mon;
    long int year;

    jul = jd;
    if (jul >= 2299161) {
        jul += 1461;
        jul = (jul - 1867216 - 3845) / 730528;
        quad = (jul + 1) / 4;
        jul += 2 - quad + quad * 3;
        wday = (jul - 1524) / 1461;
        day = jul - 1461 * wday - 1524;
        mon = (5 * day + 2) / 153;
        d->j = day - (mon * 153 + 2) / 5 + 1;
        mon += 2;
        if (mon >= 14) {
            mon -= 12;
            y->j = wday - 4716;
        } else {
            y->j = wday - 4715;
        }
        m->j = mon - 1;
        if (m->j > 2) {
            m->j -= 12;
            y->j -= 1;
        }
    } else {
        jul += 4716;
        jul = (jul - 1867216 - 3845) / 730528;
        quad = (jul + 1) / 4;
        jul += 2 - quad + quad * 3;
        wday = (jul - 1524) / 1461;
        day = jul - 1461 * wday - 1524;
        mon = (5 * day + 2) / 153;
        d->j = day - (mon * 153 + 2) / 5 + 1;
        mon += 2;
        if (mon >= 14) {
            mon -= 12;
            y->j = wday - 4716;
        } else {
            y->j = wday - 4715;
        }
        m->j = mon - 1;
        if (m->j > 2) {
            m->j -= 12;
            y->j -= 1;
        }
    }
    year = y->j;
    if (year < 0) {
        year = (year - (year / 1000 - 1)) / 100;
    } else {
        year = (year + (year / 1000)) / 100;
    }
    y->j = year + 1;
}
