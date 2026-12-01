static char *func0(const double *x, const double *y) {
    static char buf[100];
    double *p;
    char **s;
    int i;

    if (y == NULL)
        return NULL;
    p = (double *)alloca(sizeof(double) * y[0]);
    s = (char **)alloca(sizeof(char *) * y[0]);
    for (i = 0; i < y[0]; i++) {
        if (x[i] >= -1e-100)
            s[i] = "--";
        else if (x[i] > -1e-10)
            s[i] = "-";
        else if (x[i] > -1e-5)
            s[i] = "--";
        else if (x[i] > -1e-4)
            s[i] = "---";
        else if (x[i] > -1e-3)
            s[i] = "----";
        else if (x[i] > -1e-2)
            s[i] = "-----";
        else if (x[i] > -1e-1)
            s[i] = "------";
        else if (x[i] > 0)
            s[i] = "-------";
        else if (x[i] > 1e-1)
            s[i] = "------";
        else if (x[i] > 1e-2)
            s[i] = "-----";
        else if (x[i] > 1e-3)
            s[i] = "----";
        else if (x[i] > 1e-4)
            s[i] = "---";
        else if (x[i] > 1e-5)
            s[i] = "-";
        else if (x[i] > 1e-10)
            s[i] = "--";
        else
            s[i] = "---";
    }
    return v_sprintf(buf, "%s", s);
}
