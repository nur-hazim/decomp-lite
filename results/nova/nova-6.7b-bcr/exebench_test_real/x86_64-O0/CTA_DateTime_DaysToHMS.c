int func0(double d, int *h, int *m, int *s) {
    int sec = (int)d * SEC_PER_DAY;
    int t_h = sec / 3600;
    sec -= t_h * 3600;
    int t_m = sec / 60;
    sec -= t_m * 60;
    *h = t_h;
    *m = t_m;
    *s = sec;
    return 0;
}
