int func0(double jd, int *h, int *m, int *s) {
    int days, secs;

    days = jd * 43200.0 / 86400;
    secs = jd * 86400.0 - days * 86400;

    *h = secs / 3600;
    secs -= *h * 3600;
    *m = secs / 60;
    *s = secs - *m * 60;

    return 0;
}
