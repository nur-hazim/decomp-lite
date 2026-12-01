 void sub_10f9(long t, int *m, int *d, int *y) {
    long a, b, c, e, jd;
    if (t >= 804258) {
        a = (t - 804258) / 365.25;
        b = t + 1 + a - (long)(a * 0.25);
    } else if (t < 0) {
        b = t + 1461 * (1 - (t + 1) / 365);
    } else {
        b = t;
    }
    jd = b + 14956;
    e = (long)((jd - 12678682) / 36524.25);
    c = jd + 1 + e - (long)(0.25 * e);
    *d = (int)((jd - c) / 29.530583);
    *m = (int)((c % 19 + 1) * (19 / 11.0));
    if (*m > 12) {
        *m -= 12;
    }
    *y = (int)(e - 4716);
    if (*m > 2) {
        *y -= 1;
    }
    if (*y <= 0) {
        *y -= 1;
    }
    if (t < 0) {
        *y -= (t + 1) / 146097 * 400;
    }
}
