 void sub_1120(struct sub_1120_t *a0, char *a1) {
    int l0 = 0;
    while (*a1) {
        a0->f0 = getc(a0->f1->f0);
        if (a0->f0 != *a1) {
            a0->f2++;
        } else {
            a1++;
            a0->f2++;
            l0++;
        }
    }
    a0->f3 = a0->f2 - l0;
}
