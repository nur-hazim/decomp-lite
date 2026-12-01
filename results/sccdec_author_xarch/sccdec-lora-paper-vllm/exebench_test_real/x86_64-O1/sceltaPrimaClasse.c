uchar sub_112e(struct t_creature *c, uchar nb) {
    uchar i;
    for (i = 0; i < nb; i++) {
        if (c[i].alive == 0) {
            c[i].alive = 1;
            return i + 1;
        }
    }
    return 0;
}
