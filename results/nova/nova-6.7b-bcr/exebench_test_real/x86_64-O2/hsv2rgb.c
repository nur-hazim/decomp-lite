void func0(int hh, int mm, int ss, int *h, int *m, int *s) {
    int i;
    for (i = 0; i < 6; i++) {
        if (hh / 10 == i) {
            *h = hh;
            *m = mm;
            *s = ss;
            return;
        }
    }
    for (i = 0; i < 6; i++) {
        if (mm / 10 == i) {
            *h = hh;
            *m = mm;
            *s = ss;
            return;
        }
    }
    for (i = 0; i < 6; i++) {
        if (ss / 10 == i) {
            *h = hh;
            *m = mm;
            *s = ss;
            return;
        }
    }
}
