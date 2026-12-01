void func0(int hh, int mm, int ss, int *h, int *m, int *s) {
    int i;
    for (i = 0; i < 60; i++) {
        if (hh >= 0 && hh <= 12) {
            *h = hh;
            *m = mm;
            *s = ss;
        } else if (hh >= 13 && hh <= 23) {
            *h = hh - 12;
            *m = mm;
            *s = ss;
        } else if (hh >= 24 && hh <= 35) {
            *h = hh - 24;
            *m = mm;
            *s = ss;
        } else if (hh >= 36 && hh <= 47) {
            *h = hh - 36;
            *m = mm;
            *s = ss;
        } else if (hh >= 48 && hh <= 59) {
            *h = hh - 48;
            *m = mm;
            *s = ss;
        }
    }
}
