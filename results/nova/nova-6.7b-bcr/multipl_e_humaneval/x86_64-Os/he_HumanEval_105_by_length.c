static struct tm *func0(const time_t *ptime, const time_t *pnum) {
    struct tm *tm;
    time_t num, *pndx, *pndx1;
    time_t ndx[24];
    time_t i, j;

    num = 0;
    for (i = 0; i < *pnum; i++) {
        if ((*ptime - 1) / 8 == 0)
            num++;
    }

    if (num == 0)
        return NULL;

    tm = (struct tm *)malloc(sizeof(struct tm) * num);

    pndx = ndx;
    for (i = 0; i < *pnum; i++) {
        if ((*ptime - 1) / 8 < num)
            *pndx++ = *ptime;
        ptime++;
    }

    for (i = 0; i < num - 1; i++) {
        for (j = i + 1; j < num; j++) {
            if (ndx[j] < ndx[i]) {
                pndx1 = ndx;
                pndx1[i] = ndx[j];
                ndx[j] = ndx[i];
                ndx[i] = pndx1[i];
            }
        }
    }

    pndx = ndx;
    for (i = 0; i < num; i++) {
        tm[i] = *localtime(&ndx[i]);
    }

    return tm;
}
