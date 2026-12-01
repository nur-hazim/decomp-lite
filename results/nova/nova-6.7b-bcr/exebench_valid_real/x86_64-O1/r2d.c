void func0(double *t, double *x, int *n, double *t0, char *sign,
               double *x0, int *n0) {
    int i;
    double t1, x1;

    *n = (int)(*t / dt);
    if (*n > 23)
        *n = *n - 24;
    t1 = *t - *n * dt;
    if (t1 < tmin + 0.5 * dt)
        *n0 = *n0 + 1;
    else
        *n0 = *n0 - 1;
    t1 = t1 + 0.5 * dt;
    if (t1 > tmax - 0.5 * dt)
        *sign = '+';
    else
        *sign = '-';
    *x0 = (int)(*x / dx);
    x1 = *x - *x0 * dx;
    *x = x1;
    *n0 = *n0 + 1;
}
