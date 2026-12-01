void func0(long long int jd, int *m, int *d, int *y) {
    long long int yr, mn, dy;
    long long int j = jd;
    if (j >= 2299161) {
        j = j - 1867216 - 250;
        yr = (4 * j) / 146097;
        j = j - ((146097 * yr) / 4);
    } else {
        j = j - 1;
        yr = (4 * j) / 1461;
        j = j - ((1461 * yr) / 4);
    }
    mn = (5 * j) / 153;
    dy = j - ((153 * mn) / 5);
    j = (365 * yr) + (mn / 4);
    j = j - ((mn / 100) * 3) + (mn / 400);
    *y = yr - 48;
    *m = mn + 3;
    *d = dy + 1;
    if (*m > 2) {
        *y = *y + 1;
    }
    *m = *m - 2;
    if (*d < 1) {
        *d = *d + 31;
        *m = *m - 1;
    }
    if (*m < 1) {
        *m = *m + 12;
        *y = *y - 1;
    }
}
