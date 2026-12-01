void func0(double d, int *i, int *f) {
    if (d < 0) {
        *i = -1;
        *f = -1;
    } else {
        *i = (int)d;
        *f = (int)((d - *i) * 100);
        if (*f == 60) {
            *i = *i + 1;
            *f = 0;
        }
    }
}
