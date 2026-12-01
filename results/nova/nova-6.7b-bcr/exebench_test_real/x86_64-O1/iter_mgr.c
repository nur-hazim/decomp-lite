int func0(int a, long *b, long *c, int *d) {
    if (*d) {
        *d = 0;
        x[11943] = 1;
        *b = 0;
        return 0;
    }
    if (x[11926] == 2) {
        x[11926] = 0;
        if (a < 0)
            return 1;
        *b = 1;
        return 1;
    }
    if (x[11926] == 3) {
        x[11926] = 0;
        if (a < 0)
            return 2;
        *b = 2;
        return 2;
    }
    if (x[11926] == 0) {
        x[11926] = 1;
        if (a < 0)
            return 1;
        *b = 1;
        return 1;
    }
    if (x[11926] == 1) {
        x[11926] = 2;
        if (a < 0)
            return 2;
        *b = 2;
        return 2;
    }
    if (a < 0)
        return 3;
    x[11943] = x[11926] - x[11927];
    if (x[11943] == 1)
        *b = x[11926] / 2;
    else
        *b = (x[11926] + x[11927]) / 2;
    return 3;
}
